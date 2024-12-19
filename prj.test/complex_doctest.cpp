#include <complex/complex.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[complex] - ctor") {
  CHECK(Complex() == Complex(0.0, 0.0));
  CHECK(Complex(7.0) == Complex(7.0, 0.0));
}

TEST_CASE("[complex] - math") {
  CHECK(Complex(2.0) + Complex(3.0) == Complex(5.0));
  CHECK(Complex(3.0) - Complex(2.0) == Complex(1.0));
}
