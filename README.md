*This project has been created as part of the 42 curriculum by muafzal.*

# Description

`ft_printf` is a reimplementation of the standard C library function `printf` as required by the 42 curriculum.
The goal is to support formatted output for a subset of specifiers while handling variable arguments safely.
This project demonstrates low-level string manipulation, number conversion, and pointer formatting without relying on the standard `printf` family.

The implementation covers:
- character output (`%c`)
- string output (`%s`)
- integer output (`%d`, `%i`)
- unsigned integer output (`%u`)
- hexadecimal output (`%x`, `%X`)
- pointer output (`%p`)
- literal percent sign (`%%`)

# Instructions

To compile the project, run from the repository root:

```sh
make
```

The `Makefile` builds `ft_printf.a` and/or a test executable depending on repository setup.
To use the library in a program, compile your code with the library object and header:

```sh
gcc -Wall -Wextra -Werror -I. ft_printf.c [your_code.c] -o your_program
```

If a test executable is provided in the repository, run it with:

```sh
./ft_printf
```

# Algorithm and Data Structure Explanation

This implementation uses a parsing loop to traverse the format string one character at a time.
When a normal character is encountered, it is written directly to output.
When a `%` is found, the next character is treated as a format specifier.
A helper function selects the correct output routine based on that specifier.

The chosen algorithm is a linear scan of the format string with a dispatch step for each specifier.
This keeps complexity at O(n) relative to the format string length, plus the cost of converting each argument to text.

Conversion routines use simple recursion and base arithmetic to build numeric output:
- integers are converted using repeated division by 10,
- unsigned integers use repeated division by 10,
- hexadecimal values use repeated division by 16,
- pointers are formatted as `0x` followed by the hexadecimal representation of the address.

Data structures are minimal and chosen for clarity:
- no dynamic containers are required,
- a `va_list` is used to iterate variable arguments,
- helper functions break the problem into manageable parts,
  such as printing characters, strings, numbers, and pointers.

This design is appropriate for the project because it mirrors the standard `printf` processing model while minimizing dependencies and memory usage.

# Resources

Classic references used for this topic:
- `man 3 printf` and `man 3 va_start` for argument handling and standard behavior
- C standard library documentation for integer, unsigned, and pointer formatting
- Online articles and tutorials on implementing `printf`-style parsers and number conversion in C

AI usage disclosure:
- AI was used to help compose and structure this README file.
- AI assistance was limited to documentation writing only, not implementation logic in the source code.

