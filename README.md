# SPL01 — UNIX Utilities in C

A collection of basic UNIX command-line utilities (`cat`, `pwd`, `echo`, `cp`, and `mv`) implemented from scratch in C using low-level system calls (`open`, `read`, `write`, `close`, `rename`, etc.).

## Utilities Included

- **`cat`**: Displays file contents to standard output.
- **`pwd`**: Prints the current working directory path.
- **`echo`**: Prints text arguments to standard output.
- **`cp`**: Copies a source file to a destination file using `open`, `read`, and `write`.
- **`mv`**: Moves or renames a file/path using `rename`.

## Compilation

Compile each utility with `gcc` (adjust source filenames to match your files):

```bash
gcc -Wall -Wextra -o my-cat cat.c
gcc -Wall -Wextra -o my-pwd pwd.c
gcc -Wall -Wextra -o my-echo echo.c
gcc -Wall -Wextra -o my-cp cp.c
gcc -Wall -Wextra -o my-mv mv.c
