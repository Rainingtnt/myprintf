/*
** EPITECH PROJECT, 2025
** my_put_nbr_float
** File description:
** puts floats number
*/
#include "my.h"

int my_put_float(double nb)
{
    int count = 0;
    long long bef_comma = (long long)nb;
    double aft_comma = nb - bef_comma;

    if (nb < 0) {
        my_putchar('-');
        count++;
        bef_comma = -bef_comma;
        aft_comma = -aft_comma;
    }
    count += my_put_nbr(bef_comma);
    my_putchar('.');
    count++;
    count += my_six_digits(aft_comma);
    return count;
}
