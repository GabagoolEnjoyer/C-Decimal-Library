#include "../s21_decimal.h"

/*!
    @ingroup OtherFunctions Прочие функции
    @authors rorgeear
    @brief Функция, умножающая число типа s21_decimal на -1

    @param[in] value Число типа s21_decimal
    @param[out] result Число с противоположным знаком
    @return Код ошибки: 0 - OK, 1 - CALC_ERROR
*/

int s21_negate(s21_decimal value, s21_decimal *result) {
  *result = value;
  s21_set_sign(&result->bits[3], !s21_check_sign(result->bits[3]));
  return OK;
}
