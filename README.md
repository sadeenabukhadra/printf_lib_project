*This activity has been created as part of the 42 curriculum by sabu-kha *

((ft_printf))
## Description

ft_printf is a recoding of the standard C printf function.
The goal of this project is to understand variadic functions, formatting, and low-level output handling using only authorized functions.

This implementation supports a limited set of format specifiers, as required by the 42 subject.


## Algorithm and Data structure

The following format specifiers are handled:

Specifier	Description
%c	Print a single character
%s	Print a string
%d	Print a signed decimal integer
%i	Print a signed integer
%u	Print an unsigned integer
%x	Print a number in lowercase hexadecimal
%X	Print a number in uppercase hexadecimal
%p	Print a pointer address
%%	Print a percent sign

-- Implementation Details

Uses va_list, va_start, va_arg, and va_end

Output is written using the write() function only

All hexadecimal values are printed recursively

%p prints:

(nil) if the pointer is NULL

0x followed by lowercase hexadecimal otherwise

Each function returns the number of characters printed

--Project Structure
ft_printf/
│
├── ft_printf.c
├── ft_print_char.c
├── ft_print_string.c
├── ft_print_numbers.c
├── ft_print_unsigned.c
├── ft_print_lower_hexa.c
├── ft_print_upper_hexa.c
├── ft_print_pointer.c
├── ft_print_percent.c
├── ft_printf.h
├── Makefile
└── README.md

 --Allowed Functions

.write

.va_start

.va_arg

.va_end

No forbidden functions are used.

**Example Usage**
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hex: %x\n", 255);
    ft_printf("Pointer: %p\n", NULL);
    return (0);
}
Output :
Hello 42!
Number: 42
Hex: ff
Pointer: (nil).

## Instructions

A function may be called with a varying number of arguments of varying types. The include file <stdarg.h> declares a type va_list and defines three macros for stepping through a list of argu‐ ments whose number and types are not known to the called function. The called function must declare an object of type va_list which is used by the macros va_start(), va_arg(), and va_end().

## Resources

- Man pages for function behaviors
- 42 project guides
- Peer collaboration.
