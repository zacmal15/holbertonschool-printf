#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>

/**
 * struct specifier - matches format specifier with function
 * @spec: format character
 * @func: function to handle the specifier
 */
typedef struct specifier
{
	char spec;
	int (*func)(va_list);
} specifier_t;

int _printf(const char *format, ...);
int _putchar(char c);

int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);
int print_int(va_list args);

int print_number(int n);

#endif
