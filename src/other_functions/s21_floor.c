#include "../s21_decimal.h"

/*!
    @ingroup OtherFunctions Прочие функции
    @authors rorgeear
    @brief Функция, округляющая число типа s21_decimal в сторону отрицательной
   бесконечности

    @param[in] value Число типа s21_decimal
    @param[out] result Округленное число
    @return Код ошибки: 0 - OK, 1 - CALC_ERROR
*/

int s21_floor(s21_decimal value, s21_decimal *result) {
  int sign = s21_check_sign(value.bits[3]);
  int error = s21_truncate(value, result);
  if (error == OK) {
    s21_decimal sub_res = {0};
    error = s21_sub(value, *result, &sub_res);
    if (error == OK) {
      if (sign &&
          !(sub_res.bits[0] == sub_res.bits[1] &&
            sub_res.bits[1] == sub_res.bits[2] && sub_res.bits[2] == 0)) {
        error = s21_sub(*result, ((s21_decimal){{1, 0, 0, 0}}), result);
      }
    }
  }
  return error;
}
