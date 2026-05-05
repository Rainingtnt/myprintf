/*
** EPITECH PROJECT, 2025
** my_put_nbr
** File description:
** put number
*/

#include "my.h"

int my_put_nbr(int n)
{
    int count = 0;

    if (n < 0) {
        my_putchar('-');
        n = -n;
        count++;
    }
    if (n >= 10)
        count += my_put_nbr(n / 10);
    my_putchar('0' + (n % 10));
    return (count + 1);
}
