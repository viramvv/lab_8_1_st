#include "lab_8_1_st.h"
#include <string>
#include <iostream>

using namespace std;

// Реалізація Функції 1: Знайти індекс третьої крапки.
int FindThirdDot(const string& s) {
    size_t pos = 0;
    int dot_count = 0;
    size_t third_dot_index = string::npos;

    while (dot_count < 3) {
        // Шукаємо крапку, починаючи з поточної позиції 'pos'
        pos = s.find('.', pos);

        if (pos == string::npos) {
            // Крапок менше трьох
            return -1;
        }

        dot_count++;

        if (dot_count == 3) {
            // Знайдено третю крапку
            third_dot_index = pos;
            break;
        }

        // Переходимо до наступного символу для продовження пошуку
        pos++;
    }

    return (third_dot_index != string::npos) ? (int)third_dot_index : -1;
}

// Реалізація Функції 2: Замінити кожен четвертий символ крапкою.
string& ReplaceEveryFourth(string& s) {
    size_t len = s.length();

    // Індекси для заміни: 3, 7, 11, 15, ...
    for (size_t i = 3; i < len; i += 4) {
        s[i] = '.';
    }

    return s;
}