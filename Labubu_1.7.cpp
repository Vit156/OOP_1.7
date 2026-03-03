#include "Set.h"
#include <iostream>

using namespace std;

int main() {
    cout << "=== 1. Initialization and Arrays ===" << endl;
    BitString b1(0, 0xFFFF);
    Set s1(b1);
    Set sArray[2];
    sArray[0] = s1;
    cout << "Objects and array created." << endl;

    cout << "\n=== 2. BitString Operations ===" << endl;
    BitString bA(0xF0F0F0F0, 0x0000FFFF);
    BitString bB(0x0F0F0F0F, 0xFFFF0000);
    cout << "A:   " << bA.toString() << endl;
    cout << "B:   " << bB.toString() << endl;
    cout << "AND: " << BitString::And(bA, bB).toString() << endl;
    cout << "OR:  " << BitString::Or(bA, bB).toString() << endl;

    cout << "\n=== 3. Shifting (64-bit carry) ===" << endl;
    BitString bShift(0, 1);
    cout << "Initial: " << bShift.toString() << endl;
    bShift.ShiftLeft(32);
    cout << "Left 32: " << bShift.toString() << endl;

    cout << "\n=== 4. Set Logic (Numbers 0-63) ===" << endl;
    Set mySet;
    mySet.Include(10);
    mySet.Include(60);
    mySet.Display();
    cout << "Count: " << mySet.CountElements() << endl;

    mySet.Exclude(10);
    cout << "After excluding 10: "; mySet.Display();

    return 0;
}