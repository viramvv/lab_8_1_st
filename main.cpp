#include <iostream>
#include <string>
#include "lab_8_1_st.h" // Підключаємо наш заголовний файл

using namespace std;

// --- Основна функція програми ---
int main() {
    setlocale(LC_ALL, "uk_UA.UTF-8");

    cout << "Введіть літерний рядок (повинен містити принаймні три крапки):" << endl;
    string input_string;
    getline(cin, input_string);
    cout << endl;

    // ----------------------------------------
    // Завдання 1: Знайти індекс третьої крапки
    // ----------------------------------------
    cout << "## Завдання 1: Пошук третьої крапки" << endl;
    int index_i = FindThirdDot(input_string);

    if (index_i != -1) {
        cout << "Знайдено число i: " << index_i << " (індекс третьої за порядком крапки)." << endl;
        cout << "Символ s[" << index_i << "] = '" << input_string[index_i] << "'" << endl;
    } else {
        cout << "У рядку знайдено менше трьох крапок." << endl;
    }

    cout << "\n----------------------------------------" << endl;

    // ----------------------------------------
    // Завдання 2: Замінити кожен четвертий символ
    // ----------------------------------------
    cout << "## Завдання 2: Заміна кожного четвертого символу" << endl;

    string modified_string = input_string;

    // Викликаємо функцію, яка модифікує рядок
    ReplaceEveryFourth(modified_string);

    cout << "Оригінальний рядок: " << input_string << endl;
    cout << "Модифікований рядок: " << modified_string << endl;

    return 0;
}