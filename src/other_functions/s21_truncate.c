#include "../s21_decimal.h"

/*!
    @ingroup OtherFunctions Прочие функции
    @authors rorgeear
    @brief Функция, возвращающая целые цифры числа типа s21_decimal

    Любые дробные цифры отбрасываются, включая конечные нули

    @param[in] value Число типа s21_decimal
    @param[out] result Целые цифры числа
    @return Код ошибки: 0 - OK, 1 - CALC_ERROR
*/

int s21_truncate(s21_decimal value, s21_decimal *result) {
  s21_big_decimal big_value = s21_decimal_to_big(value);
  int source_sign = s21_check_sign(value.bits[3]);
  int scale = s21_get_scale(big_value.bits[7]);
  if (scale > 0) {
    for (int i = 0; i < scale; i++) {
      s21_div_big_by_ten(big_value, &big_value);
    }
  }
  s21_set_scale(&big_value.bits[7], 0);
  *result = s21_from_big_to_decimal(big_value);
  s21_set_sign(&result->bits[3], source_sign);
  return OK;
}
