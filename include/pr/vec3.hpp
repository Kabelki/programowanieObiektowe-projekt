#pragma once
#include <cmath>
#include <limits>
#include <ostream>
#include <stdexcept>
#include <type_traits>

namespace pr {

template <typename T> class Vec3 {
  static_assert(std::is_floating_point_v<T>,
                "Vec3 requires a floteing point number");

public:
  constexpr Vec3() = default;
  constexpr Vec3(T x, T y, T z) : x_{x}, y_{y}, z_{z} {}
  constexpr explicit Vec3(T value) : x_{value}, y_{value}, z_{value} {}

  constexpr T x() const { return x_; }
  constexpr T y() const { return y_; }
  constexpr T z() const { return z_; }

  void setX(T value) { x_ = value; }
  void setY(T value) { y_ = value; }
  void setZ(T value) { z_ = value; }

  bool isApprox(const Vec3 &rhs,
                T eps = std::numeric_limits<T>::epsilon() * 100) const {
    Vec3 buffer = rhs - *this;
    return ((std::abs(buffer.x_) < eps) && (std::abs(buffer.y_) < eps) &&
            (std::abs(buffer.z_) < eps));
  }

  T dot(const Vec3 &rhs) const {
    T result = (x_ * rhs.x_);
    result += (y_ * rhs.y_);
    result += (z_ * rhs.z_);
    return result;
  }

  T normSquared() const { return dot(*this); }

  T norm() const { return std::hypot(x_, y_, z_); }

  Vec3 operator/(const T scalar) const {
    if (scalar == 0) {
      throw std::invalid_argument("Division by 0");
    }
    return *this * (1 / scalar);
  }

  Vec3 normalized() const { return *this / norm(); }

  Vec3 cross(const Vec3 &rhs) const {
    Vec3 vector;
    vector.x_ = y_ * rhs.z_ - z_ * rhs.y_;
    vector.y_ = -(x_ * rhs.z_ - z_ * rhs.x_);
    vector.z_ = x_ * rhs.y_ - y_ * rhs.x_;
    return vector;
  }

  Vec3 &operator+=(const Vec3 &rhs) {
    x_ += rhs.x_;
    y_ += rhs.y_;
    z_ += rhs.z_;
    return *this;
  }

  Vec3 operator+(const Vec3 &rhs) const {
    Vec3 result = *this;
    result += rhs;
    return result;
  }

  Vec3 &operator-=(const Vec3 &rhs) {
    x_ -= rhs.x_;
    y_ -= rhs.y_;
    z_ -= rhs.z_;
    return *this;
  }

  Vec3 operator-(const Vec3 &rhs) const {
    Vec3 buffer = *this;
    return buffer -= rhs;
  }

  Vec3 &operator*=(T scalar) {
    x_ *= scalar;
    y_ *= scalar;
    z_ *= scalar;
    return *this;
  }

  friend Vec3 operator*(T scalar, const Vec3 &rhs) {
    Vec3 buffer = rhs;
    return buffer *= scalar;
  }

  friend Vec3 operator*(const Vec3 &lhs, T scalar) {
    Vec3 buffer = lhs;
    return buffer *= scalar;
  }

  bool operator==(const Vec3 &rhs) const {
    return (x_ == rhs.x_ && y_ == rhs.y_ && z_ == rhs.z_);
  }

  Vec3 operator-() const { return *this * T{-1.0}; }

  friend std::ostream &operator<<(std::ostream &lhs, const Vec3 &rhs) {
    return (lhs << rhs.x() << ' ' << rhs.y() << ' ' << rhs.z());
  }

private:
  T x_{};
  T y_{};
  T z_{};
};
} // namespace pr