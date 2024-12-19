#pragma once

#include <iostream>

class Rational {
public:
    Rational() = default;  
    Rational(const Rational&) = default;  
    explicit Rational(int num) noexcept : num_(num) { }  
    Rational(int num, int den);  
    ~Rational() = default;  

    Rational& operator=(const Rational&) = default;  

    int num() const noexcept { return num_; }  
    int den() const noexcept { return den_; }  

    
    bool operator==(const Rational& rhs) const noexcept;
    bool operator!=(const Rational& rhs) const noexcept;
    bool operator<(const Rational& rhs) const noexcept;
    bool operator<=(const Rational& rhs) const noexcept;
    bool operator>(const Rational& rhs) const noexcept;
    bool operator>=(const Rational& rhs) const noexcept;

    Rational operator-() const noexcept { return Rational(-num_, den_); }  

    
    Rational& operator+=(const Rational& rhs) noexcept;
    Rational& operator-=(const Rational& rhs) noexcept;
    Rational& operator*=(const Rational& rhs) noexcept;
    Rational& operator/=(const Rational& rhs);

    
    Rational& operator+=(int rhs) noexcept;
    Rational& operator-=(int rhs) noexcept;
    Rational& operator*=(int rhs) noexcept;
    Rational& operator/=(int rhs);

    std::ostream& print(std::ostream& ostrm) const noexcept;  
    std::istream& input(std::istream& istrm) noexcept;  

private:
    int num_ = 0;  
    int den_ = 1;  

    void Normalize() noexcept;  
};


Rational operator+(const Rational& lhs, const Rational& rhs) noexcept;
Rational operator-(const Rational& lhs, const Rational& rhs) noexcept;
Rational operator*(const Rational& lhs, const Rational& rhs) noexcept;
Rational operator/(const Rational& lhs, const Rational& rhs);


Rational operator+(const Rational& lhs, int rhs) noexcept;
Rational operator-(const Rational& lhs, int rhs) noexcept;
Rational operator*(const Rational& lhs, int rhs) noexcept;
Rational operator/(const Rational& lhs, int rhs);

Rational operator+(int lhs, const Rational& rhs) noexcept;
Rational operator-(int lhs, const Rational& rhs) noexcept;
Rational operator*(int lhs, const Rational& rhs) noexcept;
Rational operator/(int lhs, const Rational& rhs);


std::ostream& operator<<(std::ostream& ostrm, const Rational& rhs) noexcept;
std::istream& operator>>(std::istream& istrm, Rational& rhs) noexcept;
