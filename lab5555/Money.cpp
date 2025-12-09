#include "Money.h"
#include <iostream>
#include <sstream>

Money::Money() : hryvnias(0), kopecks(0) {}
Money::Money(long h, unsigned char k) : hryvnias(h), kopecks(k) {}
Money::Money(const Money& other) : hryvnias(other.hryvnias), kopecks(other.kopecks) {}
Money::~Money() {}

bool Money::Init(long h, unsigned char k) {
    if (h >= 0 && k < 100) {
        hryvnias = h;
        kopecks = k;
        return true;
    }
    return false;
}

void Money::Read() {
    long h;
    int k;
    do {
        std::cout << "¬вед≥ть гривн≥: ";
        std::cin >> h;
        std::cout << "¬вед≥ть коп≥йки (0-99): ";
        std::cin >> k;
    } while (!Init(h, (unsigned char)k));
}

void Money::Display() const {
    std::cout << hryvnias << "," << (int)kopecks << " грн\n";
}

std::string Money::toString() const {
    std::stringstream ss;
    ss << hryvnias << "," << (int)kopecks << " грн";
    return ss.str();
}

Money Money::Add(const Money& other) const {
    long totalKop = (hryvnias * 100 + kopecks) + (other.hryvnias * 100 + other.kopecks);
    return Money(totalKop / 100, (unsigned char)(totalKop % 100));
}

Money Money::Sub(const Money& other) const {
    long totalKop = (hryvnias * 100 + kopecks) - (other.hryvnias * 100 + other.kopecks);
    if (totalKop < 0) totalKop = 0;
    return Money(totalKop / 100, (unsigned char)(totalKop % 100));
}

Money Money::Div(double num) const {
    long totalKop = (long)((hryvnias * 100 + kopecks) / num);
    return Money(totalKop / 100, (unsigned char)(totalKop % 100));
}

Money Money::Mul(double num) const {
    long totalKop = (long)((hryvnias * 100 + kopecks) * num);
    return Money(totalKop / 100, (unsigned char)(totalKop % 100));
}

Money Money::Div(const Money& other) const {
    double val1 = hryvnias + kopecks / 100.0;
    double val2 = other.hryvnias + other.kopecks / 100.0;
    double result = val1 / val2;
    long kop = (long)(result * 100);
    return Money(kop / 100, (unsigned char)(kop % 100));
}

bool Money::IsEqual(const Money& other) const {
    return hryvnias == other.hryvnias && kopecks == other.kopecks;
}

bool Money::IsGreater(const Money& other) const {
    if (hryvnias > other.hryvnias) return true;
    if (hryvnias == other.hryvnias && kopecks > other.kopecks) return true;
    return false;
}

bool Money::IsLess(const Money& other) const {
    if (hryvnias < other.hryvnias) return true;
    if (hryvnias == other.hryvnias && kopecks < other.kopecks) return true;
    return false;
}
