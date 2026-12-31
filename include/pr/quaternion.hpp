#pragma once
#include "vec3.hpp"
#include <cmath>
#include <limits>
#include <ostream>
#include <stdexcept>

namespace pr {

template <typename T>
class Quaternion {
public:
  constexpr Quaternion() = default;
  constexpr Quaternion(T w, const Vec3<T> &v) : w_{w}, v_{v} {}
  constexpr Quaternion(T w, T x, T y, T z) : w_{w}, v_{x, y, z} {}

  constexpr T w() const { return w_; }
  constexpr Vec3<T> vector() const { return v_; }

  constexpr Quaternion &operator+=(const Quaternion &rhs) {
    w_ += rhs.w_;
    v_ += rhs.v_;
    return *this;
  }

  constexpr Quaternion &operator-=(const Quaternion &rhs) {
    w_ -= rhs.w_;
    v_ -= rhs.v_;
    return *this;
  }

  constexpr Quaternion &operator*=(T scalar) {
    w_ *= scalar;
    v_ *= scalar;
    return *this;
  }

  friend std::ostream &operator<<(std::ostream &os, const Quaternion &q) {
    return os << q.w_ << ' ' << q.v_;
  }

private:
  T w_{1};
  Vec3<T> v_{};
};

}  // namespace pr