#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab1.1/Number.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMultiply)
		{
			Number n;
			n.Init(10, 5);
			int multiplier = 3;

			n.multiply(multiplier);

			// Очікуємо: first = 10 * 3 = 30
			Assert::AreEqual(30, n.GetFirst());

			// Очікуємо: second = 5 * 3 = 15
			Assert::AreEqual((unsigned int)15, n.GetSecond());
		}
	};
}
