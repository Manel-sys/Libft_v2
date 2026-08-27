# libft

A personal reimplementation of standard C library functions, plus two classic 42 project add-ons: **`ft_printf`** and **`get_next_line`**. Everything is compiled into a single static library, `libft.a`.

## Overview

This project follows the standard 42 School `libft` structure:

- **Part 1** – reimplementations of core `<ctype.h>`, `<string.h>`, and `<stdlib.h>` functions (`ft_isalpha`, `ft_strlen`, `ft_memcpy`, `ft_atoi`, `ft_calloc`, etc.)
- **Part 2** – additional string/list helper functions (`ft_split`, `ft_itoa`, `ft_striteri`, `ft_putnbr_fd`, etc.)
- **ft_printf** – a custom implementation of `printf`
- **get_next_line** – a function that reads a file descriptor line by line
- **Bonus** – linked list utilities (`ft_lst*`) and a multi-fd, static-array version of `get_next_line`

## Building

```bash
make        # builds the mandatory part of libft.a
make bonus  # builds libft.a including the bonus linked-list and multi-fd GNL functions and ft_printf
make clean  # removes object files
make fclean # removes object files and libft.a
make re     # fclean + all
```

The resulting archive is `libft.a`. Link against it with `-lft` and add `-Iinclude -Iinclude/ft_printf -Iinclude/ft_gnl` (or copy the relevant headers) when compiling your own project.

## Usage

Include the single umbrella header to get everything (libft, `ft_printf`, and both `get_next_line` versions):

```c
#include "libft.h"

int main(void)
{
    char *s;

    s = ft_strjoin("Hello, ", "world!");
    ft_printf("%s (%d chars)\n", s, ft_strlen(s));
    free(s);
    return (0);
}
```

Then compile and link against the archive:

```bash
cc -Wall -Wextra -Werror main.c -Iinclude -Iinclude/ft_printf -Iinclude/ft_gnl -L. -lft -o main
```

`libft.h` pulls in `ft_printf.h`, `get_next_line.h`, and `get_next_line_bonus.h` automatically, so a single `#include "libft.h"` is enough for most use cases. If only one of the sub-modules is needed, its individual header can be included on its own instead.

## Header reference

### `libft.h`
The umbrella header. Defines the singly linked list type used by the `ft_lst*` functions:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

Declares all Part 1 and Part 2 functions:

#### Part 1

| Function | Description |
|---|---|
| `ft_isalpha(int c)` | Returns non-zero if `c` is an alphabetic character. |
| `ft_isdigit(int c)` | Returns non-zero if `c` is a decimal digit (`0`-`9`). |
| `ft_isalnum(int c)` | Returns non-zero if `c` is alphabetic or a digit. |
| `ft_isascii(int c)` | Returns non-zero if `c` is a valid ASCII character (`0`-`127`). |
| `ft_isprint(int c)` | Returns non-zero if `c` is a printable character (including space). |
| `ft_strlen(const char *s)` | Returns the length of the string `s`, not counting the terminating `\0`. |
| `ft_memset(void *s, int c, size_t n)` | Fills the first `n` bytes of `s` with the byte value `c`; returns `s`. |
| `ft_bzero(void *s, size_t n)` | Zeroes out the first `n` bytes of `s`. |
| `ft_memcpy(void *dest, const void *src, size_t n)` | Copies `n` bytes from `src` to `dest` (regions must not overlap); returns `dest`. |
| `ft_memmove(void *dest, const void *src, size_t n)` | Copies `n` bytes from `src` to `dest`, safely handling overlapping regions; returns `dest`. |
| `ft_strlcpy(char *dst, const char *src, size_t size)` | Copies `src` into `dst`, truncating to `size - 1` characters and always NUL-terminating; returns the length of `src`. |
| `ft_strlcat(char *dst, const char *src, size_t size)` | Appends `src` to `dst`, truncating so the result (including `\0`) fits in `size` bytes; returns the total length attempted to be built. |
| `ft_toupper(int c)` | Returns the uppercase equivalent of `c` if it is a lowercase letter, otherwise returns `c` unchanged. |
| `ft_tolower(int c)` | Returns the lowercase equivalent of `c` if it is an uppercase letter, otherwise returns `c` unchanged. |
| `ft_strchr(const char *s, int c)` | Returns a pointer to the first occurrence of `c` in `s`, or `NULL` if not found. |
| `ft_strrchr(const char *s, int c)` | Returns a pointer to the last occurrence of `c` in `s`, or `NULL` if not found. |
| `ft_strncmp(const char *s1, const char *s2, size_t n)` | Compares up to `n` characters of `s1` and `s2`; returns the difference between the first mismatching characters, or `0` if equal. |
| `ft_memchr(const void *s, int c, size_t n)` | Returns a pointer to the first occurrence of byte `c` in the first `n` bytes of `s`, or `NULL` if not found. |
| `ft_memcmp(const void *s1, const void *s2, size_t n)` | Compares the first `n` bytes of `s1` and `s2`; returns the difference between the first mismatching bytes, or `0` if equal. |
| `ft_strnstr(const char *big, const char *little, size_t len)` | Locates the first occurrence of `little` in the first `len` characters of `big`; returns a pointer to it, `big` if `little` is empty, or `NULL` if not found. |
| `ft_atoi(const char *nptr)` | Converts the initial portion of `nptr` (skipping whitespace, handling an optional sign) into an `int`. |
| `ft_calloc(size_t nmemb, size_t size)` | Allocates memory for an array of `nmemb` elements of `size` bytes each, zero-initialized; returns `NULL` on failure or overflow. |
| `ft_strdup(const char *s)` | Allocates and returns a copy of the string `s`. |

#### Part 2

| Function | Description |
|---|---|
| `ft_strjoin(char const *s1, char const *s2)` | Allocates and returns a new string resulting from the concatenation of `s1` and `s2`. |
| `ft_substr(char const *s, unsigned int start, size_t len)` | Allocates and returns a substring of `s`, starting at index `start` for up to `len` characters. |
| `ft_strtrim(char const *s1, char const *set)` | Allocates and returns a copy of `s1` with leading and trailing characters present in `set` removed. |
| `ft_split(char const *s, char c)` | Allocates and returns a `NULL`-terminated array of strings, splitting `s` on each occurrence of the delimiter `c`. |
| `ft_itoa(int n)` | Allocates and returns a string representing the integer `n` in base 10. |
| `ft_strmapi(char const *s, char (*f)(unsigned int, char))` | Allocates and returns a new string, applying `f` to each character of `s` along with its index. |
| `ft_striteri(char *s, void (*f)(unsigned int, char *))` | Applies `f` to each character of `s` in place, passing its index and a pointer to it. |
| `ft_putchar_fd(char c, int fd)` | Writes the character `c` to file descriptor `fd`. |
| `ft_putstr_fd(char *s, int fd)` | Writes the string `s` to file descriptor `fd`. |
| `ft_putendl_fd(char *s, int fd)` | Writes the string `s` to file descriptor `fd`, followed by a newline. |
| `ft_putnbr_fd(int n, int fd)` | Writes the integer `n` to file descriptor `fd` as its base-10 string representation. |

#### File-descriptor output

Covered above as part of Part 2: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.

#### Linked list (bonus)

| Function | Description |
|---|---|
| `ft_lstnew(void *content)` | Allocates and returns a new list node with `content` and a `NULL` `next` pointer. |
| `ft_lstadd_front(t_list **lst, t_list *new)` | Inserts `new` at the beginning of the list `lst`. |
| `ft_lstsize(t_list *lst)` | Returns the number of nodes in the list `lst`. |
| `ft_lstlast(t_list *lst)` | Returns the last node of the list `lst`. |
| `ft_lstadd_back(t_list **lst, t_list *new)` | Inserts `new` at the end of the list `lst`. |
| `ft_lstdelone(t_list *lst, void (*del)(void *))` | Frees a single node's content (via `del`) and the node itself, without touching the rest of the list. |
| `ft_lstclear(t_list **lst, void (*del)(void *))` | Frees every node of the list `lst` (content via `del`, then the node), and sets `*lst` to `NULL`. |
| `ft_lstiter(t_list *lst, void (*f)(void *))` | Applies `f` to the content of each node of `lst`, in order. |
| `ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))` | Creates a new list by applying `f` to the content of each node of `lst`; frees the new list (via `del`) if any allocation fails along the way. |

### `ft_printf.h`
Defines the digit tables used by `ft_putnbr_base`:

```c
# define BASE_10     "0123456789"
# define BASE_HEX_L  "0123456789abcdef"
# define BASE_HEX_U  "0123456789ABCDEF"
```

Defines the two structs that drive formatting:

- `t_flags` – holds parsed flags (`minus`, `zero`, `hash`, `space`, `plus`), `width`, `precision`, and `valid`/`invalid` markers for the current conversion.
- `t_state` – tracks whether the format string ended with a valid or invalid conversion specifier, used for error detection at the end of the format string.

Declares `ft_printf` itself plus every internal helper (`ft_print_int`, `ft_print_unsigned`, `ft_print_hex`, `ft_print_str`, `ft_print_ptr`, `ft_print_char`, `ft_get_wrong_format`, `ft_check_valid_format`, `ft_check_error`, `ft_init_state`, `ft_parse_flags`, `ft_putchar`, `ft_putstr`, `ft_strlen_printf`, `ft_numlen`, `ft_putnbr_base`, `ft_print_width`).

### `get_next_line.h` / `get_next_line_bonus.h`
Both headers expose the same four helpers plus `get_next_line` itself:

```c
char *gnl_strjoin(char *s1, char *s2);
int   gnl_has_newl(const char *s);
char *gnl_get_line(char *stash);
char *gnl_update_stash(char *stash);
char *get_next_line(int fd);
```

Compile-time configurable macros (define before including, or via `-D` on the command line):

- `BUFFER_SIZE` – bytes read per `read()` call, defaults to `1024`
- `FD_MAX` (bonus only) – size of the per-fd stash array, defaults to `1024`, bounding the highest file descriptor `get_next_line` can track

## ft_printf

`ft_printf` reimplements a useful subset of the standard `printf`, supporting:

| Conversion | Description |
|---|---|
| `%d`, `%i` | signed decimal integer |
| `%u` | unsigned decimal integer |
| `%x`, `%X` | unsigned hexadecimal (lower/upper case) |
| `%s` | string |
| `%c` | character |
| `%p` | pointer address |
| `%%` | literal percent sign |

Supported flags: `-` (left justify), `0` (zero pad), `+` (force sign), `` ` ` `` (space before positive numbers), `#` (alternate form for hex), plus field width and `.precision` (e.g. `%-10.3d`, `%#x`, `%+5d`).

Source layout:
- `ft_printf.c` – main entry point and format-string parser
- `ft_parse_flags.c` – parses flags, width, and precision into a `t_flags` struct
- `ft_print_int.c`, `ft_print_unsigned.c`, `ft_print_hex.c`, `ft_print_char.c`, `ft_print_str.c`, `ft_print_ptr.c` – per-conversion printing logic
- `ft_utils_1.c`, `ft_utils_2.c` – shared helpers (`ft_putchar`, `ft_putstr`, `ft_numlen`, `ft_putnbr_base`, invalid-format handling)

## get_next_line

`get_next_line(int fd)` reads a file descriptor and returns its content one line at a time (newline included, except possibly on the last line), using a static internal buffer to remember leftover data between calls.

- `get_next_line.c` / `get_next_line_utils.c` – mandatory version, single static buffer (one file descriptor at a time)
- `get_next_line_bonus.c` / `get_next_line_utils_bonus.c` – bonus version, using a static array of buffers indexed by `fd` (`stash[FD_MAX]`) so multiple file descriptors can be read from in parallel

`BUFFER_SIZE` controls how many bytes are read from the fd per `read()` call and can be set at compile time (e.g. `-D BUFFER_SIZE=42`).

Core helpers:
- `gnl_has_newl` – checks whether the stash already contains a `\n`
- `gnl_strjoin` – appends newly read data to the stash
- `gnl_get_line` – extracts the next line from the stash
- `gnl_update_stash` – removes the returned line from the stash, freeing it if nothing is left

## Notes

- Compiled with `-Wall -Wextra -Werror`, following the 42 Norm coding style.
- All dynamic memory returned to the caller (e.g. from `get_next_line` or `ft_printf`'s string helpers) must be freed by the caller where applicable.
