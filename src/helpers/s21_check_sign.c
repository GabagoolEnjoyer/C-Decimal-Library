#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Проверка знака числа типа s21_big_decimal по старшему биту

    @param[in] value Число типа s21_big_decimal
    @return 1 для отрицательного, 0 для положительного
*/

int s21_check_sign(unsigned value) { return (value >> 31) & 1; }