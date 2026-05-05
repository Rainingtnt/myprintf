/*
** EPITECH PROJECT, 2025
** printf
** File description:
** prints arguments according to format
*/
#include "my.h"

static int disp_mod_char(char flag, va_list list)
{
    int count = 0;
    const char *nxt = NULL;

    if (flag == 's') {
        nxt = va_arg(list, const char *);
        my_putstr(nxt);
        count += my_strlen(nxt);
    }
    if (flag == '%') {
        my_putchar('%');
        count++;
    }
    return count;
}

static int disp_mod_uns(char flag, va_list list)
{
    int count = 0;
    unsigned int nxt = 0;

    if (flag == 'u') {
        nxt = (va_arg(list, unsigned int));
        my_put_nbr_uns(nxt);
    }
    if (flag == 'o') {
        nxt = (va_arg(list, unsigned int));
        my_put_nbr_oct(nxt);
    }
    if (flag == 'x') {
        nxt = (va_arg(list, unsigned int));
        my_put_nbr_hex(nxt);
    }
    if (flag == 'X') {
        nxt = (va_arg(list, unsigned int));
        my_put_nbr_hex_cap(nxt);
    }
    return (count);
}

static int disp_mod_int(char flag, va_list list)
{
    int count = 0;
    int nxt = 0;

    if (flag == 'c') {
        nxt = va_arg(list, int);
        my_putchar(nxt);
        count++;
    }
    if (flag == 'i' || flag == 'd') {
        nxt = va_arg(list, int);
        count += my_put_nbr(nxt);
    }
    return count;
}

static int disp_mod_void(char flag, va_list list)
{
    int count = 0;
    void *nxt = NULL;

    if (flag == 'p') {
        nxt = va_arg(list, void *);
        my_putstr("0x");
        my_put_nbr_hex_ptr((long long unsigned int)nxt);
        count += 2;
    }
    return count;
}

static int disp_mod_double(char flag, va_list list)
{
    int count = 0;
    double nxt = 0;

    if (flag == 'f' || flag == 'F') {
        nxt = (va_arg(list, double));
        count += my_put_float(nxt);
    }
    if (flag == 'e') {
        nxt = (va_arg(list, double));
        count += my_put_float_norm(nxt);
    }
    if (flag == 'E') {
        nxt = (va_arg(list, double));
        count += my_put_float_norm_cap(nxt);
    }
    return count;
}

static void disp_mod_store(va_list list, int count)
{
    int *ptr = va_arg(list, int *);

    if (ptr != NULL)
        *ptr = count;
}

static int disp_mod_att(char flag, va_list list)
{
    int count = 0;
    int nxt = va_arg(list, int);

    if (nxt >= 0) {
        if (flag == '+') {
            my_putchar('+');
            count++;
        }
        if (flag == ' ') {
            my_putchar(' ');
            count++;
        }
    }
    count += my_put_nbr(nxt);
    return count;
}

int find_mod(char flag, va_list list)
{
    int count = 0;

    if (flag == 's' || flag == '%')
        return disp_mod_char(flag, list);
    if (flag == 'u' || flag == 'o' || flag == 'x' || flag == 'X')
        return disp_mod_uns(flag, list);
    if (flag == 'c' || flag == 'i' || flag == 'd')
        return disp_mod_int(flag, list);
    if (flag == 'f' || flag == 'F' || flag == 'e' || flag == 'E')
        return disp_mod_double(flag, list);
    if (flag == 'p')
        return disp_mod_void(flag, list);
    if (flag == '+' || flag == ' ')
        return disp_mod_att(flag, list);
    return count;
}

int percent(const char *format, int *i, va_list list, int count)
{
    char flag = format[*i + 1];

    if (flag == 'n') {
        disp_mod_store(list, count);
        *i += 1;
        return 0;
    }
    if (flag == '+' || flag == ' ')
        count += find_mod(flag, list);
    else if (flag != '\0')
        count += find_mod(flag, list);
    else
        return count;
    if (flag == '+' || flag == ' ')
        *i += 2;
    else
        *i += 1;
    return count;
}

int my_printf(const char *format, ...)
{
    va_list list;
    int i = 0;
    int count = 0;

    va_start(list, format);
    while (format[i] != '\0') {
        if (format[i] == '%') {
            count = percent(format, &i, list, count);
        } else {
            my_putchar(format[i]);
            count++;
        }
        i++;
    }
    va_end(list);
    return count;
}
