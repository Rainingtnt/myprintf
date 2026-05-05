/*
** EPITECH PROJECT, 2025
** my_disp_norm_nbr
** File description:
** displays normalized numbers
*/
#include "my.h"

int my_disp_norm_nbr(double nb)
{
    int count = 0;
    long long bef_comma = (long long)nb;
    double aft_comma = nb - bef_comma;

    count += my_put_nbr(bef_comma);
    my_putchar('.');
    count++;
    count += my_six_digits(aft_comma);
    return count;
}
