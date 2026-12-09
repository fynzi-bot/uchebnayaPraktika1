#include "CppUnitTest.h"
#include "../NewtonFormulas/NewtonFormulas.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace PartnerTests {
    TEST_CLASS(NewtonFormulaTests) {
    public:
        TEST_METHOD(TestAcceleration_ValidData_ReturnsCorrectAcceleration) {
            double result = NewtonFormulas::acceleration(20.0, 4.0);
            Assert::AreEqual(5.0, result, 0.0001);
        }
    };
}
