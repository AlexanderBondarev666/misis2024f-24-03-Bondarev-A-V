#include "QueueA.hpp"

QueueA::QueueA(const QueueA& other)
    : size_(other.size_), capacity_(other.capacity_), head_(other.head_), tail_(other.tail_) {
  if (size_ > 0) {
    data_ = new T[capacity_];
    std::copy(other.data_, other.data_ + size_, data_);
  }
}

QueueA::QueueA(QueueA&& other) noexcept
    : size_(other.size_), capacity_(other.capacity_), head_(other.head_), tail_(other.tail_), data_(other.data_) {
  other.size_ = 0;
  other.capacity_ = 0;
  other.data_ = nullptr;
  other.head_ = -1;
  other.tail_ = -1;
}

QueueA::~QueueA() {
  delete[] data_;
}

QueueA& QueueA::operator=(const QueueA& other) {
  if (this != &other) {
    
    delete[] data_;
    
    
    size_ = other.size_;
    capacity_ = other.capacity_;
    head_ = other.head_;
    tail_ = other.tail_;
    data_ = new T[capacity_];
    std::copy(other.data_, other.data_ + size_, data_);
  }
  return *this;
}

QueueA& QueueA::operator=(QueueA&& other) noexcept {
  if (this != &other) {
    
    delete[] data_;
    
    
    size_ = other.size_;
    capacity_ = other.capacity_;
    head_ = other.head_;
    tail_ = other.tail_;
    data_ = other.data_;

    
    other.size_ = 0;
    other.capacity_ = 0;
    other.data_ = nullptr;
    other.head_ = -1;
    other.tail_ = -1;
  }
  return *this;
}

bool QueueA::IsEmpty() const noexcept {
  return size_ == 0;
}

void QueueA::Push(const T value) {
  if (size_ == capacity_) {
    Grow();  
  }

  if (size_ == 0) {
    head_ = 0;
    tail_ = 0;
  } else {
    tail_ = (tail_ + 1) % capacity_;
  }

  data_[tail_] = value;
  ++size_;
}

void QueueA::Pop() noexcept {
  if (IsEmpty()) {
    throw std::underflow_error("Queue is empty");
  }

  head_ = (head_ + 1) % capacity_;
  --size_;
}

QueueA::T& QueueA::Top() {
  if (IsEmpty()) {
    throw std::underflow_error("Queue is empty");
  }
  return data_[head_];
}

const QueueA::T& QueueA::Top() const {
  if (IsEmpty()) {
    throw std::underflow_error("Queue is empty");
  }
  return data_[head_];
}

void QueueA::Clear() noexcept {
  size_ = 0;
  head_ = -1;
  tail_ = -1;
}

std::ptrdiff_t QueueA::Count() const {
  return size_;
}

void QueueA::Grow() {
  std::ptrdiff_t new_capacity = capacity_ == 0 ? 1 : capacity_ * 2;
  T* new_data = new T[new_capacity];

  if (size_ > 0) {
    
    if (head_ <= tail_) {
      std::copy(data_ + head_, data_ + tail_ + 1, new_data);
    } else {
      
      std::ptrdiff_t first_part = capacity_ - head_;
      std::copy(data_ + head_, data_ + capacity_, new_data);
      std::copy(data_, data_ + tail_ + 1, new_data + first_part);
    }
  }

  delete[] data_;
  data_ = new_data;
  capacity_ = new_capacity;
  head_ = 0;
  tail_ = size_ - 1;
}
