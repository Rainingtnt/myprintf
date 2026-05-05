/*
** EPITECH PROJECT, 2025
** my_put_nbr_oct
** File description:
** converts a decimal number to an octal one
*/
#include "my.h"

unsigned int my_put_nbr_oct(unsigned int n)
{
    if (n >= 10) {
        my_put_nbr_oct(n / 8);
    }
    my_putchar('0' + (n % 8));
    return (0);
}
