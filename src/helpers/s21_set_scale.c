#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Установка значения масштаба в старшие биты

    @param[in,out] bits Указатель на поле с масштабом
    @param[in] scale Значение масштаба (0-28)
*/

void s21_set_scale(unsigned *bits, unsigned scale) {
  *bits = (*bits & 0xFF00FFFF) | (scale << 16);
}
