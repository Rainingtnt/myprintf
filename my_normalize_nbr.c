/*
** EPITECH PROJECT, 2025
** my_normalize_nbr.c
** File description:
** returns expo
*/
#include "my.h"

double my_normalize_nbr(double *nb)
{
    int exponent = 0;

    while (*nb >= 10.0) {
        *nb /= 10.0;
        exponent++;
    }
    while (*nb < 1.0 && *nb != 0.0) {
        *nb *= 10.0;
        exponent--;
    }
    return exponent;
}
