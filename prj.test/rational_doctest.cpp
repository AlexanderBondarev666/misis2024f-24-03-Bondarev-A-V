#include <rational/rational.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[rational] - ctor") {
  CHECK(Rational() == Rational(0));
  CHECK(Rational() == Rational(0, 2));
  CHECK(Rational() == Rational(0, 9));
}

TEST_CASE("[rational] - math") {
  CHECK(Rational(1, 2) * Rational(1, 4) == Rational(1, 8));
  CHECK(Rational(1, 1) / Rational(2) == Rational(1, 2));
}
