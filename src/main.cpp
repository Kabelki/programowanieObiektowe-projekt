#include "vec3.hpp"
#include "quaternion.hpp"
#include <iostream>

using namespace pr;

int main() {
  Vec3<double> v1{1, 0, 0};
  Vec3<double> v2{0, 1, 0};
  Vec3<double> v3{3, 4, 0};
  Vec3<double> v4{-1, -2, -3};

  Vec3<double> a{1, 0, 0};
  // Aprox
  Vec3<double> b{0.1, 0.0, 0.0};
  Vec3<double> c{0.2, 0.0, 0.0};
  Vec3<double> d{0.3, 0.0, 0.0};

  Vec3<double> p{1.0, 2.0, 3.0};
  Vec3<double> q{1.0, 2.0, 3.5};

  std::cout << ((b + c) == d) << '\n';
  std::cout << (b + c).isApprox(d) << '\n';
  std::cout << p.isApprox(q) << '\n';

  std::cout << "A dot B: " << v1.dot(v2) << '\n';
  std::cout << "A cross B: " << v1.cross(v2) << '\n';
  std::cout << "B cross A: " << v2.cross(v1) << '\n';
  std::cout << "C norm squared: " << v3.normSquared() << '\n';
  std::cout << "C norm: " << v3.norm() << '\n';
  std::cout << "C normalized: " << v3.normalized() << '\n';

  // edge case
  std::cout << "custom cross: "
            << (Vec3<double>{1, 2, 3}.cross(Vec3<double>{4, 5, 6})).isApprox(Vec3<double>{-3, 6, -3})
            << '\n';
  try {
    std::cout << "v/ 0: " << Vec3<double>{0}.normalized() << '\n';
  } catch (const std::invalid_argument &e) {
    std::cout << "Error: " << e.what() << '\n';
  }
    try {
    std::cout << "v/ 0: " << Vec3<double>{0, 0, 1e-300}.normalized() << '\n';
  } catch (const std::invalid_argument &e) {
    std::cout << "Error: " << e.what() << '\n';
  }
      try {
    std::cout << "v/ 0: " << Vec3<double>{0, 0, 1e-10}.normalized() << '\n';
  } catch (const std::invalid_argument &e) {
    std::cout << "Error: " << e.what() << '\n';
  }


  //Testing basic quaternion capability
  Quaternion<float> quat;
  std::cout << "Default constructor: "<< quat << '\n';


  std::cout << "Quaternins addition: " << (Quaternion<double>{1.0, Vec3<double>{1, 1, 1}} += Quaternion<double>{0.5, Vec3<double>{1, -1.5, 1}}) << '\n';
  std::cout << "Quaternions substraction: " << (Quaternion<double>{1.0, Vec3<double>{1, 1, 1}} -= Quaternion<double>{0.5, Vec3<double>{1, -1.5, 1}}) << '\n';
  std::cout << "Quaternions scalar multiplication: " << (Quaternion<double>{1.0, Vec3<double>{1, 1, 1}} *= 2) << '\n';

  


}
