#include "pch.h"
#include "CppUnitTest.h"
#include "../lab10.2b/student.cpp"
#include "../lab10.2b/sorting.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest10_2b
{
	TEST_CLASS(UnitTest10_2b)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			Student s[4];
			s[0].surname = "Petrenko";
			s[0].course = 2;
			s[0].specialty = INFORMATICS;
			s[1].surname = "Ivanenko";
			s[1].course = 1;
			s[1].specialty = COMPUTER_SCIENCE;
			s[2].surname = "Sydorenko";
			s[2].course = 1;
			s[2].specialty = COMPUTER_SCIENCE;
			s[3].surname = "Ivanenko";
			s[3].course = 3;
			s[3].specialty = COMPUTER_SCIENCE;

			Sort(s, 4);
			// після впорядкування:
			// 0 – Sydorenko 1 CS, 1 – Ivanenko 1 CS,
			// 2 – Ivanenko 3 CS,  3 – Petrenko 2 Informatics

			int found = BinSearch(s, 4, "Ivanenko", 3, COMPUTER_SCIENCE);
			Assert::AreEqual(2, found);

			// такого студента немає
			found = BinSearch(s, 4, "Ivanenko", 2, COMPUTER_SCIENCE);
			Assert::AreEqual(-1, found);
		}
	};
}
