#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Проверка значения конкретного бита в числе типа s21_big_decimal

    @param[in] a Число для проверки
    @param[in] num Номер бита (0-223)
    @return Значение бита: 0 или 1
*/

int s21_check_bit(s21_big_decimal a, int num) {
  return (a.bits[num / 32] >> (num % 32)) & 1;
}
