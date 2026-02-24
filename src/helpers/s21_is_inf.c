#include "../s21_decimal.h"

/*!
    @ingroup Helpers Вспомогательные функции
    @authors tylandmi
    @brief Проверка на Infinity

    @param[in] src Число float для проверки
    @return 1 если значение ±INF, 0 иначе
*/

int s21_is_inf(float src) {
  unsigned tmp;
  memcpy(&tmp, &src, 4);
  return (tmp & 0x7FFFFFFF) == 0x7F800000;
}
