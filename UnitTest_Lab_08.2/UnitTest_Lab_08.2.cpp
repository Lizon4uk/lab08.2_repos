#include "pch.h"
#include "CppUnitTest.h"
#include <__msvc_formatter.hpp>
#include "../Lab_08.2/Lab_08.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab082
{
	TEST_CLASS(UnitTestLab082)
	{
	public:
		
        TEST_METHOD(Test_HELLOworld1234)
        {
            string input = "HELLOworld1234=-= 1234";
            string expected = "helloworld1234";
            string actual = ProcessBeforeSpace(input);
            Assert::AreEqual(expected, actual);
        }
	};
}