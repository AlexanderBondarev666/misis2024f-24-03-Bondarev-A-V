#pragma once

#include <cstddef>
#include <cstdint>
#include <stdexcept>
#include <algorithm>  

class QueueA final {
public:
  using T = std::uint8_t;  

  
  QueueA() = default;

  
  QueueA(const QueueA& other);

  
  QueueA(QueueA&& other) noexcept;

  
  ~QueueA();

  
  QueueA& operator=(const QueueA& other);

  
  QueueA& operator=(QueueA&& other) noexcept;

  
  [[nodiscard]] bool IsEmpty() const noexcept;

  
  void Pop() noexcept;

  
  void Push(const T value);

  
  [[nodiscard]] T& Top();

  
  [[nodiscard]] const T& Top() const;

  
  void Clear() noexcept;

private:
  std::ptrdiff_t size_ = 0;  
  std::ptrdiff_t capacity_ = 0; 
  T* data_ = nullptr;  
  std::ptrdiff_t head_ = -1;  
  std::ptrdiff_t tail_ = -1;  

private:
  
  std::ptrdiff_t Count() const;

  
  void Swap(QueueA&& other) noexcept;

  
  void Grow();
};
