#include "main.h"
#include <stdarg.h>
#include <stdio.h>

/**
 * specifier - Processes a conversion specifier
 * @spec: The conversion character to process
 * @args: Pointer to the variadic argument list
 *
 * Return: Number of characters printed, or -1 on error
 */
int specifier(char spec, va_list *args)
{
	int count, j;
	char *s, c;

	count = 0;
	switch (spec)		/* Specifier duties*/
	{
		case 'c':
			c = va_arg(*args, int);		/* c = next arg*/
				write(1, &c, 1);		/* Write (stdout, address, len)*/
				count++;			/* increase character count*/
				break;
			case 's':
				s = va_arg(*args, char *);	/* s = next arg as char pointer (string)*/
				j = 0;				/* Iteration counter of string elements*/
				if (s == NULL)
					s = "(null)";
				while (s[j] != '\0')		/* Iteration through string until null term*/
				{
					write(1, &s[j], 1);	/* Writes s[j] to stdout per itereation*/
					count++;		/* increase character count*/
					j++;			/* increase iteration counter*/
				}
				break;
	}
	return (count);
}
