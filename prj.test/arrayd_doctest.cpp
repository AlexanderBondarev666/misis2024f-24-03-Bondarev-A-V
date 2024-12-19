#include <arrayd/arrayd.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[arrayd] - ctor") {
  CHECK(ArrayD().Size() == 0);

  ArrayD arr1 = ArrayD(5);
  CHECK(arr1.Size() == 5);
}

TEST_CASE("[arrayd] - add and remove") {
  ArrayD arr1 = ArrayD();
  arr1.Insert(0, 2.2);

  CHECK(arr1.Size() == 1);
  CHECK(arr1[0] == 2.2);

  arr1.Remove(0);
  CHECK(arr1.Size() == 0);
}

TEST_CASE("[arrayd] - resize") {
  ArrayD arr1 = ArrayD();
  arr1.Resize(10);
  CHECK(arr1.Size() == 10);
}
