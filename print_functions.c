#include "main.h"

/**
 * print_char - prints a character
 * @args: argument list
 *
 * Return: number of characters printed
 */
int print_char(va_list args)
{
	char c;

	c = va_arg(args, int);
	return (_putchar(c));
}

/**
 * print_string - prints a string
 * @args: argument list
 *
 * Return: number of characters printed
 */
int print_string(va_list args)
{
	char *str;
	int i;

	str = va_arg(args, char *);
	if (str == NULL)
		str = "(null)";

	i = 0;
	while (str[i] != '\0')
	{
		_putchar(str[i]);
		i++;
	}

	return (i);
}

/**
 * print_percent - prints a percent sign
 * @args: argument list
 *
 * Return: number of characters printed
 */
int print_percent(va_list args)
{
	(void)args;

	return (_putchar('%'));
}

/**
 * print_int - prints int
 * @args: arg list
 *
 * Return: number of chars printed
 */
int print_int(va_list args)
{
	int n;

	n = va_arg(args, int);
	return (print_number(n));
}
