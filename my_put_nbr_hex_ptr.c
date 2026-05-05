/*
** EPITECH PROJECT, 2025
** my_put_nbr_hex_ptr
** File description:
** converts a pointer to a hexadecimal number
*/
#include "my.h"

long long unsigned int my_put_nbr_hex_ptr(long long unsigned int n)
{
    char *alpha = "0123456789abcdef";

    if (n >= 16)
        my_put_nbr_hex_ptr(n / 16);
    my_putchar(alpha[n % 16]);
    return 0;
}
