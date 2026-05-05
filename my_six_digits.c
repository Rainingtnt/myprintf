/*
** EPITECH PROJECT, 2025
** my_put_float_dec
** File description:
** converts float into a 6 digits int
*/
#include "my.h"

int my_six_digits(double aft_comma)
{
    int count = 0;
    int digit;

    if (aft_comma < 0)
        aft_comma = -aft_comma;
    aft_comma += 0.0000005;
    for (int i = 0; i < 6; i++) {
        aft_comma *= 10;
        digit = (int)aft_comma;
        my_putchar('0' + digit);
        aft_comma -= digit;
        count++;
    }
    return count;
}
