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
			// створюємо масив на 3 елементи
			// [0] = 2 Парне, але індекс 0 ділиться на 7 не підходить
			// [1] = 2 Парне, індекс 1 не ділиться на 7 підходить
			// [2] = 1 Непарне не підходить
			int arr[3] = { 2, 2, 1 };
			const int size = 3;

			// перевірка Count
			int count = Count(arr, size);
			Assert::AreEqual(1, count);     // має знайти тільки 1 елемент це arr[1]

			// перевірка Sum
			int sum = Sum(arr, size);
			Assert::AreEqual(2, sum);       // сума має бути 2 тільки arr[1]

			// перевірка ZeroElements
			ZeroElements(arr, size);

			// перевірка чи змінився arr[1] на 0
			Assert::AreEqual(0, arr[1]);
			// перевірка чи не змінився arr[0]
			Assert::AreEqual(2, arr[0]);
		}
	};
}
