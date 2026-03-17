#include "main.h"

/**
 * print_number - prints an integer
 * @n: number to print
 *
 * Return: number of characters printed
 */
int print_number(int n)
{
	unsigned int num;
	int count;

	count = 0;

	if (n < 0)
	{
		count += _putchar('-');
		num = (unsigned int)(-(n + 1));
		num += 1;
	}
	else
	{
		num = (unsigned int)n;
	}

	if (num / 10 != 0)
		count += print_number(num / 10);

	count += _putchar((num % 10) + '0');

	return (count);
}
