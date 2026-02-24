#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Проверка переполнения мантиссы числа типа s21_big_decimal

    @param[in] value Число типа s21_big_decimal
    @return 1 если есть переполнение (биты 3-6 не нулевые), 0 иначе
*/

int s21_is_overflow(s21_big_decimal value) {
  int ret = 0;
  for (int i = 3; i < 7; i++) {
    if (value.bits[i] != 0) {
      ret = 1;
    }
  }
  return ret;
}
