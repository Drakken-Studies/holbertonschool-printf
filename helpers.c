#include "main.h"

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
	switch (spec) /* Specifier duties*/
	{
	case 'c':
		c = va_arg(*args, int);
		write(1, &c, 1);
		count++;
		break;
	case 's':
		s = va_arg(*args, char *);
		j = 0;
		if (s == NULL)
			s = "(null)";
		while (s[j] != '\0')
		{
			write(1, &s[j], 1);
			count++;
			j++;
		}
		break;
	case '%':
		c = '%';
		write(1, &c, 1);
		count++;
		break;
	default:
		c = spec;
		j = '%';
		write(1, &j, 1);
		write(1, &c, 1);
		count += 2;
	}
	return (count);
}
