#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\speed\source\repos\OOP 1.6\Triad.h"
#include "C:\Users\speed\source\repos\OOP 1.6\OOP 1.6.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest16
{
	TEST_CLASS(UnitTest16)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Triad t1(5, 3, 7);
			Triad t2(5, 3, 9);
			Triad t3(t2);
			Triad t4;
			t4.setFirst(5); t4.setSecond(3); t4.setThird(7);
			Assert::IsTrue(t1.isEqualTo(t4));
			Assert::IsFalse(t1.isEqualTo(t2));
			Assert::IsTrue(t2.isGreaterThan(t1));
			Assert::IsTrue(t1.isLessThan(t2));
		}
	};
}
