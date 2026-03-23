#include "pch.h"
#include "CppUnitTest.h"
#include "../LAb_2.6/Alcohol.h"
#include "../LAb_2.6/Alcohol.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest26
{
	TEST_CLASS(UnitTest26)
	{
	public:

		TEST_METHOD(TestLiquidConstructorAndGetters)
		{
			Alcohol::Liquid l("Water", 1000.0);

			Assert::IsTrue(l.getName() == "Water");
			Assert::AreEqual(1000.0, l.getDensity(), 0.0001);
		}

		TEST_METHOD(TestLiquidSettersValidation)
		{
			Alcohol::Liquid l("Water", 1000.0);

			Assert::IsTrue(l.setDensity(1050.0));
			Assert::AreEqual(1050.0, l.getDensity(), 0.0001);

			Assert::IsFalse(l.setDensity(-50.0));
			Assert::AreEqual(1050.0, l.getDensity(), 0.0001);
		}

		TEST_METHOD(TestAlcoholConstructorAndSetters)
		{
			Alcohol::Liquid l("Vodka", 950.0);
			Alcohol a(l, 40.0);

			Assert::AreEqual(40.0, a.getStrength(), 0.0001);
			Assert::IsTrue(a.getLiquid().getName() == "Vodka");

			Assert::IsFalse(a.setStrength(150.0));
			Assert::AreEqual(40.0, a.getStrength(), 0.0001);
		}

		TEST_METHOD(TestAlcoholOperators)
		{
			Alcohol a;
			a.setStrength(40.0);

			a++;
			Assert::AreEqual(41.0, a.getStrength(), 0.0001);

			--a;
			Assert::AreEqual(40.0, a.getStrength(), 0.0001);
		}

		TEST_METHOD(TestStaticCounters)
		{
			int initialAlcCount = Alcohol::getCount();
			int initialLiqCount = Alcohol::Liquid::getCount();

			{
				Alcohol a;

				Assert::AreEqual(initialAlcCount + 1, Alcohol::getCount());
				Assert::AreEqual(initialLiqCount + 1, Alcohol::Liquid::getCount());
			}

			Assert::AreEqual(initialAlcCount, Alcohol::getCount());
			Assert::AreEqual(initialLiqCount, Alcohol::Liquid::getCount());
		}
	};
}