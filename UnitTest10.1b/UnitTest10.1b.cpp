#include "pch.h"
#include "CppUnitTest.h"
#include "../lab10.1b/student.cpp"
#include "../lab10.1b/calc.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest10_1b
{
	TEST_CLASS(UnitTest10_1b)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			// три студенти з різними спеціальностями (різні поля об'єднання)
			Student s[3];

			// середній бал (5 + 4 + 5) / 3 = 4.67
			s[0].specialty = COMPUTER_SCIENCE;
			s[0].physics = 5; s[0].math = 4; s[0].programming = 5;

			// середній бал (3 + 4 + 4) / 3 = 3.67 – найменший
			s[1].specialty = INFORMATICS;
			s[1].physics = 3; s[1].math = 4; s[1].numMethods = 4;

			// середній бал (5 + 5 + 5) / 3 = 5
			s[2].specialty = LABOR_TRAINING;
			s[2].physics = 5; s[2].math = 5; s[2].pedagogy = 5;

			Assert::AreEqual(11.0 / 3, MinAverage(s, 3), 1e-9);
		}
	};
}
