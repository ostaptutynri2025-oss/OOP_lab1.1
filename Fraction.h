#pragma once

class Fraction {
private:
    unsigned int first;  // чисельник
    unsigned int second; // знаменник

public:
    // Методи доступу (гетери та сетери) [cite: 6369, 6620]
    unsigned int GetFirst() const { return first; }
    unsigned int GetSecond() const { return second; }

    void SetFirst(unsigned int value);
    bool SetSecond(unsigned int value);

    // Обов'язкові методи за методичкою [cite: 6370, 6371]
    bool Init(unsigned int x, unsigned int y);
    void Read();
    void Display() const;

    // Специфічний метод варіанту 
    unsigned int ipart() const;
};