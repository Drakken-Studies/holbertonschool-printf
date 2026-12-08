#include "main.h"

/**
 * print_integer - Will iteratively print an array of integers
 * @n: Holds value of integer
 * Return: Returns the count of elements printed
 */
int print_integer(int n)
{
	int count, i;
	char digits[10]; /* Array of digits maxing at 10 */
	unsigned int num;

	count = 0;
	i = 0;
	if (n < 0)
	{
		write(1, "-", 1);
		count++; /* Counting "-" as it's a character */
		num = -(unsigned int)
			  n; /* Converts N to absolute value (positive) */
	}
	else
	{
		num = n;
	}
	do
	{
		digits[i] = num % 10 + '0'; /* Takes remainder puts last element
					       of n into array index */
		num /= 10;		    /* Removes last element of value */
		i++;			    /* Iterates through digits array */
	} while (num > 0);
	while (i > 0)
	{
		i--; /* Iterates backwards through array index */
		write(1, &digits[i], 1);
		count++; /* Adds to element counter */
	}
	return (count);
}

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
		break;
	}
	return (count);
}

int spec_two(char spec, va_list *args)
{
	int count, i;
	char j;

	count = 0;
	switch (spec)
	{
	case 'd':
		i = va_arg(*args, int);
		count += print_integer(i);
		break;
	case 'i':
		i = va_arg(*args, int);
		count += print_integer(i);
		break;
	default:
		i = spec;
		j = '%';
		write(1, &j, 1);
		write(1, &i, 1);
		count += 2;
		break;
	}
	return (count);
}
