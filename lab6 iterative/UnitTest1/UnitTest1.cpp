#include "pch.h"
#include "CppUnitTest.h"
#include "..\lab6 iterative\\lab6 iterative.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int arr[7] = { -1, -2, -3, -4, 5, -6, -7 };

			int result = countByCriterion(arr, 7);

			Assert::AreEqual(3, result);
		}
	};
}
