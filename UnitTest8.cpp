#include "gtest/gtest.h"
#include "lab_8_1_st.h"
#include <string>

using namespace std;

// =================================================================
// ТЕСТИ ДЛЯ ЗАВДАННЯ 1: FindThirdDot
// =================================================================

// Тест 1: Рядок, що містить рівно три крапки
TEST(FindThirdDotTest, ThreeDotsExact) {
    string input = "a.b.c.d"; // Індекси: 1, 3, 5
    // Очікуваний індекс третьої крапки - 5
    ASSERT_EQ(5, FindThirdDot(input));
}

// Тест 2: Рядок, що містить більше трьох крапок
TEST(FindThirdDotTest, MoreThanThreeDots) {
    string input = "s0.s1.s2.s3.s4.s5"; // Індекси: 2, 5, 8, 11
    // Очікуваний індекс третьої крапки - 8
    ASSERT_EQ(8, FindThirdDot(input));
}

// Тест 3: Рядок, що містить менше трьох крапок
TEST(FindThirdDotTest, LessThanThreeDots) {
    string input = "ab.cd.efg"; // Індекси: 2, 5
    // Очікується -1, оскільки немає третьої крапки
    ASSERT_EQ(-1, FindThirdDot(input));
}

// Тест 4: Рядок без крапок
TEST(FindThirdDotTest, NoDots) {
    string input = "abcdefg";
    ASSERT_EQ(-1, FindThirdDot(input));
}

// =================================================================
// ТЕСТИ ДЛЯ ЗАВДАННЯ 2: ReplaceEveryFourth
// =================================================================

// Тест 5: Заміна в довгому рядку
TEST(ReplaceEveryFourthTest, LongStringReplacement) {
    string input = "0123456789ABCDEF"; // Довжина 16. Індекси для заміни: 3, 7, 11, 15
    string expected = "012.456.89A.CDE.";

    // ReplaceEveryFourth модифікує рядок, тому ми передаємо копію
    string actual = input;
    ReplaceEveryFourth(actual);

    ASSERT_EQ(expected, actual);
}

// Тест 6: Рядок, довжина якого менша за 4
TEST(ReplaceEveryFourthTest, ShortStringNoReplacement) {
    string input = "ABC"; // Довжина 3. Заміна не відбувається (починаємо з індексу 3)
    string expected = "ABC";

    string actual = input;
    ReplaceEveryFourth(actual);

    ASSERT_EQ(expected, actual);
}

// Тест 7: Рядок, довжина якого рівна 4 (замінюється один символ)
TEST(ReplaceEveryFourthTest, LengthFour) {
    string input = "ABCD"; // Індекс 3 замінюється
    string expected = "ABC.";

    string actual = input;
    ReplaceEveryFourth(actual);

    ASSERT_EQ(expected, actual);
}

// Тест 8: Порожній рядок
TEST(ReplaceEveryFourthTest, EmptyString) {
    string input = "";
    string expected = "";

    string actual = input;
    ReplaceEveryFourth(actual);

    ASSERT_EQ(expected, actual);
}