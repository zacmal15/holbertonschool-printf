#include "main.h"

/**
 * get_specifier_func - gets the correct function for a specifier
 * @c: format specifier character
 *
 * Return: pointer to matching function, or NULL if not found
 */
int (*get_specifier_func(char c))(va_list)
{
	int i;
	specifier_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'\0', NULL}
	};

	i = 0;
	while (specs[i].spec != '\0')
	{
		if (specs[i].spec == c)
			return (specs[i].func);
		i++;
	}

	return (NULL);
}

/**
 * _printf - produces output according to a format
 * @format: format string
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i, count;
	int (*func)(va_list);

	if (format == NULL)
		return (-1);

	va_start(args, format);

	i = 0;
	count = 0;

	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			count += _putchar(format[i]);
			i++;
			continue;
		}

		i++;

		if (format[i] == '\0')
		{
			va_end(args);
			return (-1);
		}

		func = get_specifier_func(format[i]);
		if (func != NULL)
			count += func(args);
		else
		{
			count += _putchar('%');
			count += _putchar(format[i]);
		}

		i++;
	}

	va_end(args);
	return (count);
}
