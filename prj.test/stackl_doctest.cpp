#include <stackl/stackl.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[stackl] - ctor") {
  StackL stack = StackL();
  CHECK(stack.IsEmpty() == true);
}

TEST_CASE("[stackl] - Push/Pop/Empty") {
  StackL stack = StackL();
  stack.Push(12);
  CHECK(stack.Top() == 12);

  stack.Push(24);
  CHECK(stack.Top() == 24);

  stack.Pop();
  CHECK(stack.Top() == 12);

  stack.Clear();
  CHECK(stack.IsEmpty() == true);
}
