#ifndef FRACTION_H
#define FRACTION_H

class Fraction
{
private:
    int num;
    int denom;

public:
    void setFraction(int n, int d);
    void display();

    // Arithmetic operators
    Fraction operator+(const Fraction& rhs) const;
    Fraction operator-(const Fraction& rhs) const;
    Fraction operator*(const Fraction& rhs) const;
    Fraction operator/(const Fraction& rhs) const;

    // Prefix and postfix
    Fraction& operator++();
    Fraction operator++(int);

    Fraction& operator--();
    Fraction operator--(int);
};

#endif