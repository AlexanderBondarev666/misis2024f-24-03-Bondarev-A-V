#pragma once

#include <cstddef>
#include <stdexcept>
#include <algorithm>  

template <typename T>
class ArrayT {
public:
  
  ArrayT();

  
  ArrayT(const ArrayT<T>& other);

  
  explicit ArrayT(std::ptrdiff_t size);

  
  ~ArrayT();

  
  ArrayT<T>& operator=(const ArrayT<T>& other);

  
  [[nodiscard]] std::ptrdiff_t Size() const noexcept;

  
  void Resize(std::ptrdiff_t new_size);

  
  [[nodiscard]] T& operator[](std::ptrdiff_t index);
  [[nodiscard]] const T& operator[](std::ptrdiff_t index) const;

  
  void Insert(std::ptrdiff_t index, const T& value);

  
  void Remove(std::ptrdiff_t index);

private:
  std::ptrdiff_t capacity_ = 0;  
  std::ptrdiff_t size_ = 0;      
  T* data_ = nullptr;            
};


template <typename T>
ArrayT<T>::ArrayT() = default;


template <typename T>
ArrayT<T>::ArrayT(const ArrayT<T>& other) 
  : capacity_(other.size_), size_(other.size_), data_(new T[other.size_]) {
  std::copy(other.data_, other.data_ + size_, data_);
}


template <typename T>
ArrayT<T>::ArrayT(std::ptrdiff_t size) 
  : capacity_(size), size_(size), data_(new T[size]) {
  if (size <= 0) {
    throw std::invalid_argument("ArrayT: Size must be greater than zero.");
  }
}


template <typename T>
ArrayT<T>::~ArrayT() {
  delete[] data_;
}


template <typename T>
ArrayT<T>& ArrayT<T>::operator=(const ArrayT<T>& other) {
  if (this != &other) {
    
    delete[] data_;

    
    capacity_ = other.size_;
    size_ = other.size_;
    data_ = new T[capacity_];
    std::copy(other.data_, other.data_ + size_, data_);
  }
  return *this;
}


template <typename T>
std::ptrdiff_t ArrayT<T>::Size() const noexcept {
  return size_;
}


template <typename T>
void ArrayT<T>::Resize(std::ptrdiff_t new_size) {
  if (new_size < 0) {
    throw std::invalid_argument("ArrayT: Size cannot be negative.");
  }

  
  T* new_data = new T[new_size];

  
  std::ptrdiff_t copy_size = (new_size < size_) ? new_size : size_;
  for (std::ptrdiff_t i = 0; i < copy_size; ++i) {
    new_data[i] = data_[i];
  }

  
  delete[] data_;

  
  data_ = new_data;
  capacity_ = new_size;
  size_ = new_size;
}


template <typename T>
T& ArrayT<T>::operator[](std::ptrdiff_t index) {
  if (index < 0 || index >= size_) {
    throw std::out_of_range("ArrayT: Index out of range.");
  }
  return data_[index];
}


template <typename T>
const T& ArrayT<T>::operator[](std::ptrdiff_t index) const {
  if (index < 0 || index >= size_) {
    throw std::out_of_range("ArrayT: Index out of range.");
  }
  return data_[index];
}


template <typename T>
void ArrayT<T>::Insert(std::ptrdiff_t index, const T& value) {
  if (index < 0 || index > size_) {
    throw std::out_of_range("ArrayT: Index out of range for insert.");
  }

  
  Resize(size_ + 1);

  
  for (std::ptrdiff_t i = size_ - 1; i > index; --i) {
    data_[i] = data_[i - 1];
  }

  
  data_[index] = value;
}


template <typename T>
void ArrayT<T>::Remove(std::ptrdiff_t index) {
  if (index < 0 || index >= size_) {
    throw std::out_of_range("ArrayT: Index out of range for remove.");
  }

  
  for (std::ptrdiff_t i = index; i < size_ - 1; ++i) {
    data_[i] = data_[i + 1];
  }

  
  Resize(size_ - 1);
}

