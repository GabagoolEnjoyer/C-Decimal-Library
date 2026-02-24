#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Поиск позиции старшего установленного бита в числе типа
   s21_big_decimal

    @param[in] value Число типа s21_big_decimal
    @return Номер старшего ненулевого бита (0-223)
*/

int s21_get_width(s21_big_decimal value) {
  int width = 0;
  for (int i = 32 * 7 - 1; i >= 0 && !width; i--) {
    if (s21_check_bit(value, i)) width = i;
  }
  return width;
}
