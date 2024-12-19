#include "arrayd.hpp"
#include <stdexcept>
#include <algorithm>  // Для std::copy

ArrayD::ArrayD(std::ptrdiff_t size) : size_(size), capacity_(size) {
  if (size <= 0) {
    throw std::invalid_argument("Size must be greater than 0");
  }
  data_ = new double[size_]; 
}


ArrayD::ArrayD(const ArrayD& other) : size_(other.size_), capacity_(other.capacity_) {
  data_ = new double[capacity_];  // Выделяем память под копию
  std::copy(other.data_, other.data_ + size_, data_);  
}


ArrayD::~ArrayD() {
  delete[] data_; 
}


ArrayD& ArrayD::operator=(const ArrayD& other) {
  if (this != &other) {
    delete[] data_; 
    
    size_ = other.size_;
    capacity_ = other.capacity_;
    data_ = new double[capacity_]; 

    std::copy(other.data_, other.data_ + size_, data_);
  }
  return *this;
}


void ArrayD::Resize(std::ptrdiff_t size) {
  if (size <= 0) {
    throw std::invalid_argument("Size must be greater than 0");
  }

  if (size > capacity_) {
    Allocate(size);  

  size_ = size;
}


double& ArrayD::operator[](std::ptrdiff_t idx) {
  if (idx < 0 || idx >= size_) {
    throw std::out_of_range("Index out of range");
  }
  return data_[idx];
}

double ArrayD::operator[](std::ptrdiff_t idx) const {
  if (idx < 0 || idx >= size_) {
    throw std::out_of_range("Index out of range");
  }
  return data_[idx];
}


void ArrayD::Insert(std::ptrdiff_t idx, double val) {
  if (idx < 0 || idx > size_) {
    throw std::out_of_range("Index out of range");
  }

  if (size_ == capacity_) {
    Allocate(capacity_ == 0 ? 1 : capacity_ * 2);  
  }

  
  for (std::ptrdiff_t i = size_; i > idx; --i) {
    data_[i] = data_[i - 1];
  }

  data_[idx] = val;
  ++size_;
}


void ArrayD::Remove(std::ptrdiff_t idx) {
  if (idx < 0 || idx >= size_) {
    throw std::out_of_range("Index out of range");
  }

 
  for (std::ptrdiff_t i = idx; i < size_ - 1; ++i) {
    data_[i] = data_[i + 1];
  }

  --size_;
}


void ArrayD::Allocate(std::ptrdiff_t new_capacity) {
  double* new_data = new double[new_capacity];
  std::copy(data_, data_ + size_, new_data); 
  delete[] data_;  
  data_ = new_data;
  capacity_ = new_capacity;
}


void ArrayD::Free() {
  delete[] data_;
  data_ = nullptr;
  size_ = capacity_ = 0;
}
