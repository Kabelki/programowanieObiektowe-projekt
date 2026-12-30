#pragma once
#include <ostream>

namespace pr {
class Vec3 {
public:
  Vec3() = default;
  Vec3(double x, double y, double z) : x_{x}, y_{y}, z_{z} {}
  explicit Vec3(double value) : x_{value}, y_{value}, z_{value} {}

  double x() const { return x_; }
  double y() const { return y_; }
  double z() const { return z_; }

  void setX(double value) { x_ = value; }
  void setY(double value) { y_ = value; }
  void setZ(double value) { z_ = value; }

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

  Vec3 &operator*=(double scalar) {
    x_ *= scalar;
    y_ *= scalar;
    z_ *= scalar;
    return *this;
  }

  friend Vec3 operator*(double scalar, const Vec3 &rhs) {
    Vec3 buffer = rhs;
    return buffer *= scalar;
  }

  friend Vec3 operator*(const Vec3 &lhs, double scalar) {
    Vec3 buffer = lhs;
    return buffer *= scalar;
  }

  bool operator==(const Vec3 &rhs) const {
    return (x_ == rhs.x_ && y_ == rhs.y_ && z_ == rhs.z_);
  }

  Vec3 operator-() const { return *this * -1.0; }

  friend std::ostream &operator<<(std::ostream &rhs, const Vec3 &lhs) {
    return (rhs << lhs.x() << ' ' << lhs.y() << ' ' << lhs.z());
  }

private:
  double x_ = 0.0;
  double y_ = 0.0;
  double z_ = 0.0;
};
} // namespace pr