#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 13.1/var.h" 
#include "../Lab 13.1/dod.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsVar;

namespace Tests
{
    TEST_CLASS(Tests)
    {
    public:
        TEST_METHOD(TestMethod_dod)
        {
            x = -2.0;
            n = 1;
            a = 0.5;

            nsDod::dod();

            double expected_a = -0.041666666666666664;
            Assert::AreEqual(expected_a, a, 1e-6);
        }
    };
}