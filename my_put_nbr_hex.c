/*
** EPITECH PROJECT, 2025
** my_put_nbr_hex
** File description:
** converts a decimal number ton a hexadecimal one
*/
#include "my.h"


unsigned int my_put_nbr_hex(unsigned int n)
{
    char *alpha = "0123456789abcdef";

    if (n >= 16)
        my_put_nbr_hex(n / 16);
    my_putchar(alpha[n % 16]);
    return 0;
}
