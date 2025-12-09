#include <iostream>
#include "Money.h"
#include<Windows.h>

int main() {
    SetConsoleCP(1251);      
    SetConsoleOutputCP(1251); 


    std::cout << "=== Лабораторна робота №4: Використання статичної бібліотеки ===\n";

    Money a(100, 50);
    Money b(50, 75);

    std::cout << "\na: "; a.Display();
    std::cout << "b: "; b.Display();

    Money sum = a.Add(b);
    Money diff = a.Sub(b);
    Money mul = a.Mul(2.5);
    Money divNum = a.Div(2.0);
    Money divMoney = a.Div(b);

    std::cout << "\nСума a + b: "; sum.Display();
    std::cout << "Різниця a - b: "; diff.Display();
    std::cout << "Множення a * 2.5: "; mul.Display();
    std::cout << "Ділення a / 2: "; divNum.Display();
    std::cout << "Ділення a / b: "; divMoney.Display();

    return 0;
}
