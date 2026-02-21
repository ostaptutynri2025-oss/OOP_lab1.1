#include "Fraction.h"
#include <iostream>

using namespace std;

void Fraction::SetFirst(unsigned int value) {
    first = value;
}

bool Fraction::SetSecond(unsigned int value) {
    if (value > 0) {
        second = value;
        return true;
    }
    else {
        second = 1; // значення за замовчуванням, щоб уникнути ділення на 0
        return false;
    }
}

bool Fraction::Init(unsigned int x, unsigned int y) {
    SetFirst(x);
    return SetSecond(y); // контроль знаменника виконується в сеттері [cite: 6346, 6427]
}

void Fraction::Read() {
    unsigned int x, y;
    cout << "Чисельник = "; cin >> x;
    do {
        cout << "Знаменник (має бути > 0) = ";
        cin >> y;
    } while (!Init(x, y)); // повторюємо ввід до коректності знаменника [cite: 6443]
}

void Fraction::Display() const {
    cout << "Дріб: " << first << "/" << second << endl;
}

unsigned int Fraction::ipart() const {
    return first / second; // виділення цілої частини 
}