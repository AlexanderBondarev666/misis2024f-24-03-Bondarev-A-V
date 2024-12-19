#include <arrayt/arrayt.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[arrayt] - ctor") {
  CHECK(ArrayT<float>().Size() == 0);

  ArrayT<char> arr1 = ArrayT<char>(5);
  CHECK(arr1.Size() == 5);
}

TEST_CASE("[arrayt] - add and remove") {
  ArrayT<std::string> arr1 = ArrayT<std::string>();
  arr1.Insert(0, std::string("Test string"));

  CHECK(arr1.Size() == 1);
  CHECK(arr1[0] == std::string("Test string"));

  arr1.Remove(0);
  CHECK(arr1.Size() == 0);
}

TEST_CASE("[arrayt] - resize") {
  ArrayT<size_t> arr1 = ArrayT<size_t>();
  arr1.Resize(10);
  CHECK(arr1.Size() == 10);
}
