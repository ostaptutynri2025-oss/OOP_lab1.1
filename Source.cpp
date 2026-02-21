// Source.cpp
#include <iostream>
#include "Fraction.h"

using namespace std;

// Зовнішня функція для створення об'єкта [cite: 6372, 6624]
Fraction makeFraction(unsigned int x, unsigned int y) {
    Fraction f;
    if (!f.Init(x, y)) {
        cout << "Помилка: знаменник не може бути 0!" << endl;
        exit(1); // завершення роботи при помилці [cite: 6374, 6626]
    }
    return f;
}

int main() {
    setlocale(LC_ALL, "Ukrainian");
    // Демонстрація через Read/Display
    Fraction f1;
    f1.Read();
    f1.Display();
    cout << "Ціла частина: " << f1.ipart() << endl;

    // Демонстрація через makeFraction
    unsigned int a, b;
    cout << "\nСтворення через makeFraction:" << endl;
    cout << "Введіть чисельник: "; cin >> a;
    cout << "Введіть знаменник: "; cin >> b;

    Fraction f2 = makeFraction(a, b);
    f2.Display();
    cout << "Ціла частина: " << f2.ipart() << endl;

    return 0;
}