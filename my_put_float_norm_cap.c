/*
** EPITECH PROJECT, 2025
** my_put_float_norm_cap
** File description:
** puts a float in scientific notation
*/
#include "my.h"

int my_put_float_norm_cap(double nb)
{
    int count = 0;
    double expo;

    if (nb < 0) {
        my_putchar('-');
        count++;
        nb = -nb;
    }
    expo = my_normalize_nbr(&nb);
    count += my_disp_norm_nbr(nb);
    count += my_disp_expo_cap(expo);
    return count;
}
