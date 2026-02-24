#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Извлечение масштаба из старших битов

    @param[in] value Значение с закодированным масштабом
    @return Число масштаба в диапазоне 0-28
*/

int s21_get_scale(unsigned value) { return (value >> 16) & 255; }
