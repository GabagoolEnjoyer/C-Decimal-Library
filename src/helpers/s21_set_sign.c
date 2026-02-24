#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Установка знака числа

    @param[in,out] value Указатель на поле со знаком
    @param[in] choice 1 - отрицательный, 0 - положительный
*/

void s21_set_sign(unsigned *value, int choice) {
  *value = choice ? *value | (choice << 31) : *value & ~(1 << 31);
}
