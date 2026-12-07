#ifndef MAIN_H
#define MAIN_H
#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

/**
 * _printf - a function that produces output according to a format.
 *
 * @format - is a character string. The format string is composed of zero
 * 	or more directives.
 */

int _printf(const char *format, ...);

/**
 * specifier - Processes a conversion specifier
 * @spec: The conversion character to process
 * @args: The variadic argument list
 *
 * Return: Number of characters printed, or -1 on error
 */

int specifier(char spec, va_list *args);

#endif
