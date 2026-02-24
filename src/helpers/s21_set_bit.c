#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Установка/сброс конкретного бита в числе типа s21_big_decimal

    @param[in,out] a Указатель на число
    @param[in] num Номер бита (0-223)
    @param[in] choice 1 - установить бит, 0 - сбросить
*/

void s21_set_bit(s21_big_decimal *a, int num, int choice) {
  a->bits[num / 32] = choice ? a->bits[num / 32] | (1 << (num % 32))
                             : a->bits[num / 32] & ~(1 << (num % 32));
}
