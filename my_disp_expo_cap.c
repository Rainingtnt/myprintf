/*
** EPITECH PROJECT, 2025
** my_disp_expo_cap
** File description:
** displays exponent
*/
#include "my.h"

int my_disp_expo_cap(int expo)
{
    int count = 0;

    my_putchar('E');
    count++;
    if (expo >= 0) {
        my_putchar('+');
    } else {
        my_putchar('-');
        expo = -expo;
    }
    count++;
    if (expo < 10) {
        my_putchar('0');
        count++;
    }
    count += my_put_nbr(expo);
    return count;
}
