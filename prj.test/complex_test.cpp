#include <complex/complex.hpp>
#include <iostream>

int main() {
  Complex c(12.0, 13.0);
  Complex b(15.0, 20.0);
  
  Complex a = c + b;

  std::cout << "Complex c -> re=" << c.re << " im=" << c.im << std::endl;
  std::cout << "Complex b -> re=" << b.re << " im=" << b.im << std::endl;
  std::cout << "Complex a -> re=" << a.re << " im=" << a.im << std::endl;
}
