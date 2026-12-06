#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.3rec/Lab6.3rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab63recTest
{
	TEST_CLASS(Lab63recTest)
	{
	public:

		TEST_METHOD(SwapElemsWithOddAndEvenIndicesRecTest)
		{
			const int n = 10;
			int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
			int b[n] = { 2, 1, 4, 3, 6, 5, 8, 7, 10, 9 };
			SwapElemsWithOddAndEvenIndicesRec(a, n, 0);
			for (int i = 0; i < n; i++)
			{
				Assert::AreEqual(b[i], a[i]);
			}
		}
	};
}
