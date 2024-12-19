#pragma once

#include <cstddef>

class ArrayD {
public:
  
  ArrayD() : size_(0), capacity_(0), data_(nullptr) {}

 
  ArrayD(std::ptrdiff_t size);

  
  ArrayD(const ArrayD& other);

  
  ~ArrayD();

  
  ArrayD& operator=(const ArrayD& other);

  
  std::ptrdiff_t Size() const noexcept { return size_; }

  
  void Resize(std::ptrdiff_t size);

  
  double& operator[](std::ptrdiff_t idx);
  double operator[](std::ptrdiff_t idx) const;

  
  void Insert(std::ptrdiff_t idx, double val);

  
  void Remove(std::ptrdiff_t idx);

private:
  std::ptrdiff_t capacity_;  
  std::ptrdiff_t size_;      
  double* data_;             

  void Allocate(std::ptrdiff_t new_capacity);  
  void Free();  
};
