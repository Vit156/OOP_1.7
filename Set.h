#pragma once
#include "BitString.h"

class Set {
private:
    BitString data;
public:

    Set();
    Set(BitString b);

    bool Init(BitString b);
    void Read();
    void Display() const;
    string toString() const;

    void Include(int element); 
    void Exclude(int element); 
    static Set Union(Set a, Set b);
    static Set Intersection(Set a, Set b);
    static Set Difference(Set a, Set b);    
    int CountElements() const;     
};