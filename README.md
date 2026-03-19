Authors:
Zac and Sean

Installation & Compilation:
1. git clone https://github.com/zacmal15/holbertonschool-printf to access repo
2. cd into the working folder
3. To compile files, run gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format with whichever file.
4. Example: gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c which compiles all c files in this folder
5. When _printf("hello%s\n", "world",1,2,3,4) is ran, only the 'world' argument is used because there is only one %s specifier, remaining arguments are ignored
