#include <queuea/queuea.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[queuea] - ctor") {
  auto que_def = QueueA();
  CHECK(que_def.IsEmpty());
}

TEST_CASE("[queuea] - Push/Pop/Top") {
  auto que_def = QueueA();
  que_def.Push(10);
  
  CHECK(que_def.Top() == 10);
  
  que_def.Pop();
  CHECK(que_def.IsEmpty());
}
