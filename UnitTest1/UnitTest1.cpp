#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_1_2_oop/lab_1_2_oop.cpp"
#include "../Goods.h"
#include "../Goods.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Goods g;
			g.Init("Cola", "12.12.2020", 45.50, 10, 673292);
			double x = g.Total();
			Assert::AreEqual(455.0, x, 0.001);
		}
	};
}
