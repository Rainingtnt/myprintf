/*
** EPITECH PROJECT, 2025
** my_put_nbr_uns
** File description:
** prints an unsigned decimal number
*/

#include "my.h"

unsigned int my_put_nbr_uns(unsigned int n)
{
    if (n >= 10) {
        my_put_nbr_uns(n / 10);
    }
    my_putchar('0' + (n % 10));
    return 0;
}
