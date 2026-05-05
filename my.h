/*
** EPITECH PROJECT, 2025
** printf.h
** File description:
** contains the prototypes of all the functions exposed by libmy.a
*/

#ifndef MY_H_
    #define MY_H_
    #include <stdio.h>
    #include <stdarg.h>
    #include <unistd.h>

void my_putchar(char c);
int my_put_nbr(int nb);
int my_putstr(char const *str);
int my_strlen(char const *str);
unsigned int my_put_nbr_uns(unsigned int n);
unsigned int my_put_nbr_oct(unsigned int n);
unsigned int my_put_nbr_hex(unsigned int n);
unsigned int my_put_nbr_hex_cap(unsigned int n);
long long unsigned int my_put_nbr_hex_ptr(long long unsigned int n);
int my_six_digits(double aft_comma);
int my_put_float(double nb);
int my_printf(const char *format, ...);
double my_normalize_nbr(double *nb);
int my_disp_norm_nbr(double nb);
int my_put_float_norm(double nb);
int my_disp_expo(int expo);
int my_disp_expo_cap(int expo);
int my_put_float_norm_cap(double nb);

#endif /* MY_H_ */
