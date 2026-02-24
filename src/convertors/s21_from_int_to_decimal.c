#include "../s21_decimal.h"

/*!
    @ingroup Convertors Преобразователи типов
    @authors liquorib
    @brief Функция, переводящая число типа int в число типа s21_decimal

    @param[in] src Число типа s21_decimal
    @param[out] dst Число типа float
    @return Код ошибки: 0 - OK, 1 - CONVERT_ERROR
*/

int s21_from_int_to_decimal(int src, s21_decimal *dst) {
  int res = OK;
  if (dst) {
    memset(dst, 0, sizeof(s21_decimal));
    if (src < 0) {
      s21_set_sign(&dst->bits[3], 1);
      src = -src;
    }
    dst->bits[0] = src;
  } else {
    res = CONVERT_ERROR;
  }
  return res;
}