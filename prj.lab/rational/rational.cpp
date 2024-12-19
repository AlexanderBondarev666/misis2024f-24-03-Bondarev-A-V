#include <rational/rational.hpp>
#include <iostream>
#include <stdexcept>
#include <numeric>


Rational::Rational(int num, int den) : num_(num), den_(den) {
    if (den == 0) {
        throw std::invalid_argument("Denominator cannot be zero in Rational constructor");
    }
    Normalize();
}


void Rational::Normalize() noexcept {
    if (den_ < 0) {
        num_ = -num_;
        den_ = -den_;
    }

    int a = num_;
    int b = den_;

    while (b != 0) {
          int temp = b;
          b = a % b;
          a = temp;
    }
    num_ /= a;
    den_ /= a;
}


bool Rational::operator==(const Rational& rhs) const noexcept {
    return num_ == rhs.num_ && den_ == rhs.den_;
}

bool Rational::operator!=(const Rational& rhs) const noexcept {
    return !(*this == rhs);
}

bool Rational::operator<(const Rational& rhs) const noexcept {
    return num_ * rhs.den_ < rhs.num_ * den_;
}

bool Rational::operator<=(const Rational& rhs) const noexcept {
    return num_ * rhs.den_ <= rhs.num_ * den_;
}

bool Rational::operator>(const Rational& rhs) const noexcept {
    return num_ * rhs.den_ > rhs.num_ * den_;
}

bool Rational::operator>=(const Rational& rhs) const noexcept {
    return num_ * rhs.den_ >= rhs.num_ * den_;
}


Rational& Rational::operator+=(const Rational& rhs) noexcept {
    num_ = num_ * rhs.den_ + rhs.num_ * den_;
    den_ *= rhs.den_;
    Normalize();
    return *this;
}

Rational& Rational::operator-=(const Rational& rhs) noexcept {
    num_ = num_ * rhs.den_ - rhs.num_ * den_;
    den_ *= rhs.den_;
    Normalize();
    return *this;
}

Rational& Rational::operator*=(const Rational& rhs) noexcept {
    num_ *= rhs.num_;
    den_ *= rhs.den_;
    Normalize();
    return *this;
}

Rational& Rational::operator/=(const Rational& rhs) {
    if (rhs.num_ == 0) {
        throw std::invalid_argument("Division by zero in operator/=");
    }
    num_ *= rhs.den_;
    den_ *= rhs.num_;
    Normalize();
    return *this;
}


Rational& Rational::operator+=(int rhs) noexcept {
    num_ += rhs * den_;
    Normalize();
    return *this;
}

Rational& Rational::operator-=(int rhs) noexcept {
    num_ -= rhs * den_;
    Normalize();
    return *this;
}

Rational& Rational::operator*=(int rhs) noexcept {
    num_ *= rhs;
    Normalize();
    return *this;
}

Rational& Rational::operator/=(int rhs) {
    if (rhs == 0) {
        throw std::invalid_argument("Division by zero in operator/=");
    }
    den_ *= rhs;
    Normalize();
    return *this;
}


Rational operator+(const Rational& lhs, const Rational& rhs) noexcept {
    Rational result(lhs);
    result += rhs;
    return result;
}

Rational operator-(const Rational& lhs, const Rational& rhs) noexcept {
    Rational result(lhs);
    result -= rhs;
    return result;
}

Rational operator*(const Rational& lhs, const Rational& rhs) noexcept {
    Rational result(lhs);
    result *= rhs;
    return result;
}

Rational operator/(const Rational& lhs, const Rational& rhs) {
    if (rhs.num() == 0) {
        throw std::invalid_argument("Division by zero");
    }
    Rational result(lhs);
    result /= rhs;
    return result;
}


Rational operator+(const Rational& lhs, int rhs) noexcept {
    Rational result(lhs);
    result += rhs;
    return result;
}

Rational operator-(const Rational& lhs, int rhs) noexcept {
    Rational result(lhs);
    result -= rhs;
    return result;
}

Rational operator*(const Rational& lhs, int rhs) noexcept {
    Rational result(lhs);
    result *= rhs;
    return result;
}

Rational operator/(const Rational& lhs, int rhs) {
    if (rhs == 0) {
        throw std::invalid_argument("Division by zero");
    }
    Rational result(lhs);
    result /= rhs;
    return result;
}

Rational operator+(int lhs, const Rational& rhs) noexcept {
    return rhs + lhs;
}

Rational operator-(int lhs, const Rational& rhs) noexcept {
    return rhs - lhs;
}

Rational operator*(int lhs, const Rational& rhs) noexcept {
    return rhs * lhs;
}

Rational operator/(int lhs, const Rational& rhs) {
    if (rhs.num() == 0) {
        throw std::invalid_argument("Division by zero");
    }
    Rational result(lhs);
    result /= rhs;
    return result;
}


std::ostream& operator<<(std::ostream& ostrm, const Rational& rhs) noexcept {
    return rhs.print(ostrm);
}

std::istream& operator>>(std::istream& istrm, Rational& rhs) noexcept {
    return rhs.input(istrm);
}


std::ostream& Rational::print(std::ostream& ostrm) const noexcept {
    ostrm << num_ << "/" << den_;
    return ostrm;
}

std::istream& Rational::input(std::istream& istrm) noexcept {
    istrm >> num_ >> den_;
    if (den_ == 0) {
        throw std::invalid_argument("Denominator cannot be zero during input");
    }
    Normalize();
    return istrm;
}
