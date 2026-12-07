#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.4/Lab6.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest64it
{
    TEST_CLASS(UnitTest64it)
    {
    public:
        TEST_METHOD(TestFindMinIndex)
        {
            const int n = 5;
            double a[n] = { 2.5, -1.0, -4.8, 3.1, 0.0 };
            Assert::AreEqual(2, FindMinIndex(a, n));
        }

        TEST_METHOD(TestSumBetweenFirstTwoNeg)
        {
            const int n = 6;
            double a[n] = { 5.0, -2.0, 3.5, 1.5, -4.0, -8.0 };
            Assert::AreEqual(5.0, SumBetweenFirstTwoNeg(a, n), 1e-6);
        }

        TEST_METHOD(TestTransform)
        {
            const int n = 5;
            double a[n] = { 2.5, -0.5, -3.0, 1.0, 0.2 };
            double expected[n] = { -0.5, 1.0, 0.2, 2.5, -3.0 };
            Transform(a, n);
            for (int i = 0; i < n; i++)
                Assert::AreEqual(expected[i], a[i], 1e-6);
        }
    };
}