#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.2/lab5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest52
{
	TEST_CLASS(UnitTest52)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double x = 0.5;
			double eps = 1e-5;
			int n = 0;
			double s = 0.0;
			S(x, eps, n, s);
			double expected_acos = std::acos(x);
			double tolerance = eps;
			bool is_near = abs(s - expected_acos) < tolerance;
			Assert::IsTrue(is_near, L"Function S failed to converge to arccos(0.5) within tolerance.");
			Assert::IsTrue(n > 2, L"Function S did not iterate enough terms to reach the required accuracy.");
		}
	};
}
