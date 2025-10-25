#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.3.it/Lab_06.3.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest11
{
	TEST_CLASS(UnitTest11)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            int arr[5];
            create(arr, 5, 1, 5);
            for (int i = 0; i < 5; i++)
                Assert::IsTrue(arr[i] >= 1 && arr[i] <= 5);
        }
        TEST_METHOD(TestMethod2)
        {
            int arr1[5] = { 1,2,3,4,5 };
            int arr2[5] = { 5,3,4,1,2 };
            Assert::IsTrue(isNonDecreasing(arr1, 5));
            Assert::IsFalse(isNonDecreasing(arr2, 5));
        }
        TEST_METHOD(TestMethod)
        {
            int arr[6];
            SecondCreate(arr, 6, 10, 20);
            for (int i = 0; i < 6; i++)
                Assert::IsTrue(arr[i] >= 10 && arr[i] <= 20);
        }
	
	};
}


           
            