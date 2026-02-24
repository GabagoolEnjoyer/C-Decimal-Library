#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Конвертация числа типа s21_decimal в число типа s21_big_decimal с
   переносом масштаба

    @param[in] a Исходное число
    @return Число типа s21_big_decimal
*/

s21_big_decimal s21_decimal_to_big(s21_decimal a) {
  s21_big_decimal b = {{0, 0, 0, 0, 0, 0, 0, 0}};
  for (int i = 0; i < 3; i++) b.bits[i] = a.bits[i];
  b.bits[7] = a.bits[3];
  return b;
}
