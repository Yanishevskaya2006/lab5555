#pragma once
#include <iostream>
#include <string>
#include <sstream>

class Money {
private:
    long hryvnias;
    unsigned char kopecks;

public:

    Money();
    Money(long h, unsigned char k);
    Money(const Money& other);


    ~Money();


    bool Init(long h, unsigned char k);
    void Read();
    void Display() const;
    std::string toString() const;

    Money Add(const Money& other) const;
    Money Sub(const Money& other) const;
    Money Div(const Money& other) const;
    Money Mul(double num) const;
    Money Div(double num) const;

    bool IsEqual(const Money& other) const;
    bool IsGreater(const Money& other) const;
    bool IsLess(const Money& other) const;
};

