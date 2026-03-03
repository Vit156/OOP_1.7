#include "Set.h"
#include <sstream>

BitString::BitString() : high(0), low(0) {}
BitString::BitString(unsigned long h, unsigned long l) : high(h), low(l) {}
BitString::BitString(const BitString& other) : high(other.high), low(other.low) {}

bool BitString::Init(unsigned long h, unsigned long l) {
    high = h; low = l;
    return true;
}

void BitString::Read() {
    cout << "Enter high and low parts (decimal): ";
    cin >> high >> low;
}

string BitString::toString() const {
    return bitset<32>(high).to_string() + bitset<32>(low).to_string();
}

void BitString::Display() const {
    cout << toString() << endl;
}

BitString BitString::And(BitString a, BitString b) {
    return BitString(a.high & b.high, a.low & b.low);
}

BitString BitString::Or(BitString a, BitString b) {
    return BitString(a.high | b.high, a.low | b.low);
}

BitString BitString::Xor(BitString a, BitString b) {
    return BitString(a.high ^ b.high, a.low ^ b.low);
}

BitString BitString::Not(BitString a) {
    return BitString(~a.high, ~a.low);
}

void BitString::ShiftLeft(int n) {
    for (int i = 0; i < n; i++) {
        unsigned long carry = (low & 0x80000000) >> 31;
        low <<= 1;
        high <<= 1;
        high |= carry;
    }
}

void BitString::ShiftRight(int n) {
    for (int i = 0; i < n; i++) {
        unsigned long carry = (high & 0x00000001) << 31;
        high >>= 1;
        low >>= 1;
        low |= carry;
    }
}

Set::Set() : data(0, 0) {}
Set::Set(BitString b) : data(b) {}

bool Set::Init(BitString b) {
    data = b;
    return true;
}

void Set::Read() {
    data.Read();
}

string Set::toString() const {
    return data.toString();
}

void Set::Display() const {
    cout << "Set (bits): " << data.toString() << endl;
}

void Set::Include(int el) {
    if (el < 0 || el > 63) return;
    if (el < 32) data.setLow(data.getLow() | (1UL << el));
    else data.setHigh(data.getHigh() | (1UL << (el - 32)));
}

void Set::Exclude(int el) {
    if (el < 0 || el > 63) return;
    if (el < 32) data.setLow(data.getLow() & ~(1UL << el));
    else data.setHigh(data.getHigh() & ~(1UL << (el - 32)));
}

Set Set::Union(Set a, Set b) {
    return Set(BitString::Or(a.data, b.data));
}

Set Set::Intersection(Set a, Set b) {
    return Set(BitString::And(a.data, b.data));
}

Set Set::Difference(Set a, Set b) {
    return Set(BitString::And(a.data, BitString::Not(b.data)));
}

int Set::CountElements() const {
    return bitset<32>(data.getHigh()).count() + bitset<32>(data.getLow()).count();
}