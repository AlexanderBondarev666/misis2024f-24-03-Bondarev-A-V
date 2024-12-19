#pragma once
#include <iostream>

struct Complex {
    double re;
    double im;

    
    Complex();
    Complex(double real);
    Complex(double real, double imaginary);
    Complex(const Complex& other);

    
    Complex& operator=(const Complex& other);
    Complex operator-() const;
    bool operator==(const Complex& other) const;
    bool operator!=(const Complex& other) const;
    Complex& operator+=(const Complex& other);
    Complex& operator+=(double other);
    Complex& operator-=(const Complex& other);
    Complex& operator-=(double other);
    Complex& operator*=(const Complex& other);
    Complex& operator*=(double other);
    Complex& operator/=(const Complex& other);
    Complex& operator/=(double other);

    
    void print() const;
    void input();
};


Complex operator+(const Complex& lhs, const Complex& rhs);
Complex operator+(const Complex& lhs, double rhs);
Complex operator+(double lhs, const Complex& rhs);

Complex operator-(const Complex& lhs, const Complex& rhs);
Complex operator-(const Complex& lhs, double rhs);
Complex operator-(double lhs, const Complex& rhs);

Complex operator*(const Complex& lhs, const Complex& rhs);
Complex operator*(const Complex& lhs, double rhs);
Complex operator*(double lhs, const Complex& rhs);

Complex operator/(const Complex& lhs, const Complex& rhs);
Complex operator/(const Complex& lhs, double rhs);
Complex operator/(double lhs, const Complex& rhs);


std::ostream& operator<<(std::ostream& os, const Complex& rhs);
std::istream& operator>>(std::istream& is, Complex& rhs);
