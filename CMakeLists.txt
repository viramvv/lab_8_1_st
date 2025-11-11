cmake_minimum_required(VERSION 3.26)
project(lab_8_1_st CXX)

set(CMAKE_CXX_STANDARD 17)

# Підключення Google Test (шукаємо встановлену версію)
find_package(GTest REQUIRED)
include(GoogleTest)

# Визначення бібліотеки для логіки ЛР
add_library(lab_logic lab_8_1_st.cpp lab_8_1_st.h)

# 1. Створення виконуваного файлу основної програми
add_executable(lab_main main.cpp)
# Лінкування основної програми з бібліотекою логіки
target_link_libraries(lab_main lab_logic)

# 2. Створення виконуваного файлу для тестів
add_executable(UnitTest8 UnitTest8.cpp)
# Лінкування тестів з логікою ЛР та Google Test
target_link_libraries(UnitTest8 lab_logic GTest::gtest_main)

# Встановлення властивостей для тестів
gtest_discover_tests(UnitTest8)