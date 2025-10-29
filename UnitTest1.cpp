#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.3 it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			const int n = 10;
			int a[n] = { -1, 2, -3, 4, 0, 6, -7, 8, 9, -10 };
			double b[n] = { -1.1, 2.2, -3.3, 0.0, 5.5, 6.6, -7.7, 8.8, -9.9, 10.0 };

			// Очікувані результати:
			// int a → додатних: 5 (2,4,6,8,9)
			// double b → додатних: 5 (2.2,5.5,6.6,8.8,10.0)

			int expectedA = 5;
			int expectedB = 5;

			Assert::AreEqual(expectedA, CountPositive(a, n));
			Assert::AreEqual(expectedB, CountPositive<double>(b, n));
		}
	};
}