#include "pch.h" 
#include "CppUnitTest.h"
#include "../Lab_6.3.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab63IterativeTests 
{
    TEST_CLASS(IsSortedNonIncreasingIterTests) 
    {
    public:

        TEST_METHOD(TestIntSortedIter)
        {
            int a[] = { 10, 8, 8, 5, 1 };
            Assert::IsTrue(IsSortedNonIncreasing_Iter(a, 5), L"Ітеративний тест: Впорядкований int");
        }

        TEST_METHOD(TestIntUnsortedIter)
        {
            int a[] = { 10, 8, 9, 5, 1 }; 
            Assert::IsFalse(IsSortedNonIncreasing_Iter(a, 5), L"Ітеративний тест: Невпорядкований int");
        }
    };
}