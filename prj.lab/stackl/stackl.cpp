#include "StackL.hpp"

StackL::StackL(const StackL& src) {
  if (src.head_ == nullptr) {
    head_ = nullptr;
    return;
  }

  
  Node* current = src.head_;
  Node* prev = nullptr;
  while (current != nullptr) {
    Node* new_node = new Node{current->val, nullptr};
    if (prev == nullptr) {
      head_ = new_node;  
    } else {
      prev->next = new_node;  
    }
    prev = new_node;
    current = current->next;
  }
}

StackL::StackL(StackL&& src) noexcept
    : head_(src.head_) {
  src.head_ = nullptr;  
}

StackL& StackL::operator=(const StackL& src) {
  if (this == &src) {
    return *this;  
  }

  Clear();  

  
  Node* current = src.head_;
  Node* prev = nullptr;
  while (current != nullptr) {
    Node* new_node = new Node{current->val, nullptr};
    if (prev == nullptr) {
      head_ = new_node;
    } else {
      prev->next = new_node;
    }
    prev = new_node;
    current = current->next;
  }

  return *this;
}

StackL& StackL::operator=(StackL&& src) noexcept {
  if (this == &src) {
    return *this;
  }

  Clear();  

  
  head_ = src.head_;
  src.head_ = nullptr;

  return *this;
}

bool StackL::IsEmpty() const noexcept {
  return head_ == nullptr;  
}

void StackL::Push(const T val) {
  Node* new_node = new Node{val, head_};  
  head_ = new_node;  
}

void StackL::Pop() noexcept {
  if (IsEmpty()) {
    return;  
  }

  Node* temp = head_;
  head_ = head_->next;  
  delete temp;  
}

StackL::T& StackL::Top() & {
  if (IsEmpty()) {
    throw std::underflow_error("Stack is empty");
  }
  return head_->val;  
}

const StackL::T& StackL::Top() const & {
  if (IsEmpty()) {
    throw std::underflow_error("Stack is empty");
  }
  return head_->val;  
}

void StackL::Clear() noexcept {
  while (!IsEmpty()) {
    Pop();  
  }
}


StackL::~StackL() {
  Clear();  
}
