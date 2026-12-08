#ifndef MAIN_H
#define MAIN_H
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

/**
 * _printf - a function that produces output according to a format.
 *
 * @format - is a character string. The format string is composed of zero
 * 	or more directives.
 */

int _printf(const char *format, ...);

/**
 * print_integer - Will iteratively print an array of integers
 * @n: Holds value of integer
 * Return: Returns the count of elements printed
 */

int print_integer(int n);

/**
 * specifier - Processes a conversion specifier
 * @spec: The conversion character to process
 * @args: The variadic argument list
 *
 * Return: Number of characters printed, or -1 on error
 */

int specifier(char spec, va_list *args);

/**
 * spectwo - Processes a conversion specifier
 * @spec: The conversion character to process
 * @args: The variadic argument list
 *
 * Return: Number of characters printed, or -1 on error
 */
int spec_two(char spec, va_list *args);
#endif
