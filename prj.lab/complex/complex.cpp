#include "complex.hpp"


Complex::Complex() : re(0), im(0) {}

Complex::Complex(double real) : re(real), im(0) {}

Complex::Complex(double real, double imaginary) : re(real), im(imaginary) {}

Complex::Complex(const Complex& other) : re(other.re), im(other.im) {}


Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        re = other.re;
        im = other.im;
    }
    return *this;
}


Complex Complex::operator-() const {
    return Complex(-re, -im);
}


bool Complex::operator==(const Complex& other) const {
    return re == other.re && im == other.im;
}

bool Complex::operator!=(const Complex& other) const {
    return !(*this == other);
}


Complex& Complex::operator+=(const Complex& other) {
    re += other.re;
    im += other.im;
    return *this;
}

Complex& Complex::operator+=(double other) {
    re += other;
    return *this;
}


Complex& Complex::operator-=(const Complex& other) {
    re -= other.re;
    im -= other.im;
    return *this;
}

Complex& Complex::operator-=(double other) {
    re -= other;
    return *this;
}


Complex& Complex::operator*=(const Complex& other) {
    double tempRe = re * other.re - im * other.im;
    double tempIm = re * other.im + im * other.re;
    re = tempRe;
    im = tempIm;
    return *this;
}

Complex& Complex::operator*=(double other) {
    re *= other;
    im *= other;
    return *this;
}


Complex& Complex::operator/=(const Complex& other) {
    double denominator = other.re * other.re + other.im * other.im;
    double tempRe = (re * other.re + im * other.im) / denominator;
    double tempIm = (im * other.re - re * other.im) / denominator;
    re = tempRe;
    im = tempIm;
    return *this;
}

Complex& Complex::operator/=(double other) {
    re /= other;
    im /= other;
    return *this;
}


void Complex::print() const {
    std::cout << "{" << re << ", " << im << "}";
}

void Complex::input() {
    std::cin >> re >> im;
}


Complex operator+(const Complex& lhs, const Complex& rhs) {
    return Complex(lhs.re + rhs.re, lhs.im + rhs.im);
}

Complex operator+(const Complex& lhs, double rhs) {
    return Complex(lhs.re + rhs, lhs.im);
}

Complex operator+(double lhs, const Complex& rhs) {
    return Complex(lhs + rhs.re, rhs.im);
}

Complex operator-(const Complex& lhs, const Complex& rhs) {
    return Complex(lhs.re - rhs.re, lhs.im - rhs.im);
}

Complex operator-(const Complex& lhs, double rhs) {
    return Complex(lhs.re - rhs, lhs.im);
}

Complex operator-(double lhs, const Complex& rhs) {
    return Complex(lhs - rhs.re, -rhs.im);
}

Complex operator*(const Complex& lhs, const Complex& rhs) {
    double tempRe = lhs.re * rhs.re - lhs.im * rhs.im;
    double tempIm = lhs.re * rhs.im + lhs.im * rhs.re;
    return Complex(tempRe, tempIm);
}

Complex operator*(const Complex& lhs, double rhs) {
    return Complex(lhs.re * rhs, lhs.im * rhs);
}

Complex operator*(double lhs, const Complex& rhs) {
    return Complex(lhs * rhs.re, lhs * rhs.im);
}

Complex operator/(const Complex& lhs, const Complex& rhs) {
    double denominator = rhs.re * rhs.re + rhs.im * rhs.im;
    double tempRe = (lhs.re * rhs.re + lhs.im * rhs.im) / denominator;
    double tempIm = (lhs.im * rhs.re - lhs.re * rhs.im) / denominator;
    return Complex(tempRe, tempIm);
}

Complex operator/(const Complex& lhs, double rhs) {
    return Complex(lhs.re / rhs, lhs.im / rhs);
}

Complex operator/(double lhs, const Complex& rhs) {
    double denominator = rhs.re * rhs.re + rhs.im * rhs.im;
    return Complex(lhs * rhs.re / denominator, -lhs * rhs.im / denominator);
}


std::ostream& operator<<(std::ostream& os, const Complex& rhs) {
    rhs.print();
    return os;
}

std::istream& operator>>(std::istream& is, Complex& rhs) {
    rhs.input();
    return is;
}

