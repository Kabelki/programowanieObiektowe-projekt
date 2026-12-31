#pragma once
#include <cmath>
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

  bool isApprox(const Vec3 &rhs, double eps = 1e-9) const {
    Vec3 buffer = rhs - *this;
    return ((std::abs(buffer.x_) < eps) && (std::abs(buffer.y_) < eps) &&
            (std::abs(buffer.z_) < eps));
  }

  double dot(const Vec3 &rhs) const {
    double result = (x_ * rhs.x_);
    result += (y_ * rhs.y_);
    result += (z_ * rhs.z_);
    return result;
  }

  double normSquared() const { return dot(*this); }

  double norm() const { return std::sqrt(normSquared()); }

  Vec3 operator/(const double scalar) const {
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

  friend std::ostream &operator<<(std::ostream &lhs, const Vec3 &rhs) {
    return (lhs << rhs.x() << ' ' << rhs.y() << ' ' << rhs.z());
  }

private:
  double x_ = 0.0;
  double y_ = 0.0;
  double z_ = 0.0;
};
} // namespace pr