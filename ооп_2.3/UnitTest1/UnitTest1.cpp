#include "pch.h"
#include "CppUnitTest.h"
#include "../ооп_2.3/Vector3D.h" 
#include "../ооп_2.3/Vector3D.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestConstructor)
		{
			Vector3D v(1.0, 2.0, 3.0);
			Assert::AreEqual(1.0, v.getX());
			Assert::AreEqual(2.0, v.getY());
			Assert::AreEqual(3.0, v.getZ());
		}

		TEST_METHOD(TestAddition)
		{
			Vector3D v1(1.0, 1.0, 1.0);
			Vector3D v2(2.0, 3.0, 4.0);
			Vector3D sum = v1 + v2;

			Assert::AreEqual(3.0, sum.getX());
			Assert::AreEqual(4.0, sum.getY());
			Assert::AreEqual(5.0, sum.getZ());
		}

		TEST_METHOD(TestScalarProduct)
		{
			Vector3D v1(2.0, 3.0, 4.0);
			Vector3D v2(4.0, 5.0, 6.0);
			double expected = 47.0; 
			double actual = v1 * v2;

			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestIncrement)
		{
			Vector3D v(0.0, 0.0, 0.0);
			++v;
			Assert::AreEqual(1.0, v.getX());
			Assert::AreEqual(1.0, v.getY());
			Assert::AreEqual(1.0, v.getZ());
		}
	};
}