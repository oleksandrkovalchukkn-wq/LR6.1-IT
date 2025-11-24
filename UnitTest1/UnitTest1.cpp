#include "pch.h"
#include "CppUnitTest.h"
#include "../LR6.1IT/LR6.1IT.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestIterative
{
	TEST_CLASS(UnitTestIterative)
	{
	public:

		TEST_METHOD(TestAllLogic)
		{
			int arr[3] = { 2, 2, 1 };
			const int size = 3;

			int count = Count(arr, size);
			Assert::AreEqual(1, count);     

			int sum = Sum(arr, size);
			Assert::AreEqual(2, sum);       

			ZeroElements(arr, size);

			Assert::AreEqual(0, arr[1]);
			Assert::AreEqual(2, arr[0]);
		}
	};
}
