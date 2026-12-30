#include "vec3.hpp"
#include <iostream>

int main() {
  pr::Vec3 v1{-1, -2, -3};
  pr::Vec3 v2{0.5};
  pr::Vec3 v3{1.0, 2.0, 3.0};
  pr::Vec3 v4{-1, -2, -3};
  std::cout << "Wartość logiczna: " << (v1 == v4) << std::endl;
  std::cout << "Wartość logiczna: " << (v3 == (-1 * v4)) << std::endl;
  std::cout << "Wartość logiczna: " << (v3 == v4) << std::endl;
  std::cout << "Wartość logiczna: " << (v3 != v4) << std::endl;
  std::cout << "Wartość logiczna: " << (v3 != -v4) << std::endl;

  pr::Vec3 b{0.1, 0.0, 0.0};
  pr::Vec3 c{0.2, 0.0, 0.0};
  pr::Vec3 d{0.3, 0.0, 0.0};
  std::cout << ((b + c) == d) << '\n';
  std::cout << (b + c).x() << '\n';

  std::cout << v1 << std::endl;
  std::cout << v2 << std::endl;
  std::cout << v3 << std::endl;
  std::cout << v4 << std::endl;
}
