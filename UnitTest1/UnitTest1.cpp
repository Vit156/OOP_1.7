#include "pch.h"
#include "CppUnitTest.h"
#include "../Labubu_1.7.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest17
{
    TEST_CLASS(BitSetTest)
    {
    public:
        TEST_METHOD(TestShiftLeftCarry)
        {
            BitString b(0, 0x80000000);
            b.ShiftLeft(1);

            Assert::AreEqual((unsigned long)0, b.getLow());
            Assert::AreEqual((unsigned long)1, b.getHigh());
        }

        TEST_METHOD(TestSetInclude)
        {
            Set s;
            BitString b(0, 0);
            s.Init(b);

            s.Include(10);
            s.Include(60);

            Assert::AreEqual(2, s.CountElements());
        }

        TEST_METHOD(TestSetDifference)
        {
            Set s1, s2;
            BitString b(0, 0);
            s1.Init(b);
            s2.Init(b);

            s1.Include(10);
            s1.Include(20);
            s2.Include(20);

            Set res = Set::Difference(s1, s2); 

            Assert::AreEqual(1, res.CountElements()); 
        }


        TEST_METHOD(TestInvalidIndex)
        {
            Set s;
            BitString b(0, 0);
            s.Init(b);

            s.Include(100);

            Assert::AreEqual(0, s.CountElements());
        }
    };
}
