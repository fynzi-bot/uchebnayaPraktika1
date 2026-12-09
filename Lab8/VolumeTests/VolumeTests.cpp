#include "CppUnitTest.h"
#define VOLUME_FORMULAS_NO_MAIN
#include "../VolumeFormulas/VolumeFormulas.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace VolumeTests {
    TEST_CLASS(VolumeFormulaTests) {
    public:
        TEST_METHOD(TestCubeVolume_ValidSide_ReturnsCorrectVolume) {
            double result = VolumeFormulas::cubeVolume(3);
            Assert::AreEqual(27.0, result, 0.0001);
        }

        TEST_METHOD(TestCylinderVolume_ValidData_ReturnsCorrectVolume) {
            double result = VolumeFormulas::cylinderVolume(2, 5);
            Assert::AreEqual(62.831853, result, 0.0001);
        }

        TEST_METHOD(TestSphereVolume_NegativeRadius_ThrowsException) {
            Assert::ExpectException<std::invalid_argument>([] {
                VolumeFormulas::sphereVolume(-1);
            });
        }

        TEST_METHOD(TestConeVolume_ZeroHeight_ThrowsException) {
            Assert::ExpectException<std::invalid_argument>([] {
                VolumeFormulas::coneVolume(3, 0);
            });
        }
    };
}
