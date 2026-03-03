#pragma once
#include <iostream>
#include <string>
#include <bitset>

using namespace std;

class BitString {
private:
    unsigned long high;
    unsigned long low;

public:
    BitString();
    BitString(unsigned long h, unsigned long l);
    BitString(const BitString& other);

    unsigned long getHigh() const { return high; }
    unsigned long getLow() const { return low; }
    void setHigh(unsigned long h) { high = h; }
    void setLow(unsigned long l) { low = l; }

    bool Init(unsigned long h, unsigned long l);
    void Read();
    void Display() const;
    string toString() const;

    static BitString And(BitString a, BitString b);
    static BitString Or(BitString a, BitString b);
    static BitString Xor(BitString a, BitString b);
    static BitString Not(BitString a);

    void ShiftLeft(int n);
    void ShiftRight(int n);
};