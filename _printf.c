#include "main.h"

/**
 * _printf - Writes output to stdout.
 *
 * @format: is a character string provided.
 *
 * Return: the number of characters printed (excluding the null byte used
 *	to end output to strings)
 */

int _printf(const char *format, ...)
{
	int count, i;
	va_list args;

	if (format == NULL) /* Checking if format is viable*/
		return (-1);

	va_start(args, format); /* Initialising and start args iteration*/
	count = 0;
	i = 0;
	while (format[i] != '\0') /* Iterate through format elements*/
	{
		if (format[i] == '%') /* Check for specifier */
		{
			if (format[i + 1] == '\0') /* check if spec exists*/
			{
				va_end(args);
				return (-1);
			}
			if (format[i + 1] == 'd' || format[i + 1] == 'i')
				count += spec_two(format[i + 1], &args);
			else
				count += specifier(format[i + 1], &args);
			i++;
		}
		else
		{
			write(1, &format[i], 1);
			count++;
		}
		i++;
	}
	return (count);
}
