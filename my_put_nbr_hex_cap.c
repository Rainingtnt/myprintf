/*
** EPITECH PROJECT, 2025
** my_put_nbr_hex_cap
** File description:
** prints an unsigned hexadecimal number in uppercase
*/

#include "my.h"

unsigned int my_put_nbr_hex_cap(unsigned int n)
{
    char *base = "0123456789ABCDEF";

    if (n >= 16)
        my_put_nbr_hex_cap(n / 16);
    my_putchar(base[n % 16]);
    return 0;
}
