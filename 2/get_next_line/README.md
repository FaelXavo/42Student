*This project has been created as part of the 42 curriculum by rafxavie.*

# Description

## Get Next Line

Get Next Line (GNL) is a project from the 42 curriculum focused on handling file descriptors and reading files line by line in C.

The goal of this project is to implement a function with the following prototype:

```c
char *get_next_line(int fd);
```

Each call to `get_next_line()` must return the next line available from the given file descriptor, including the newline character when one is present.

When there is no more data to read, the function returns `NULL`.

The project is designed to introduce and reinforce several important concepts in C:

* File descriptors
* The `read()` system call
* Static variables
* Dynamic memory allocation
* String manipulation
* Buffer management
* Memory management
* Handling multiple calls to the same function

## How It Works

The implementation reads data from a file descriptor using a configurable `BUFFER_SIZE`.

Instead of reading the entire file at once, `get_next_line()` reads a small portion of the file at a time and stores the data that has not yet been returned in a static variable called `stash`.

The general process is:

1. Allocate a temporary buffer of `BUFFER_SIZE + 1` bytes.
2. Read data from the file descriptor using `read()`.
3. Append the newly read data to the existing `stash`.
4. Continue reading until:

   * a newline character is found, or
   * the end of the file is reached.
5. Extract the first line from `stash`.
6. Remove the returned line from `stash`.
7. Keep the remaining data for the next call.
8. Return the extracted line.

This allows successive calls to `get_next_line()` to continue reading from exactly where the previous call stopped.

## Static Stash

The project uses a static pointer:

```c
static char *stash;
```

A static variable keeps its value between function calls.

This is important because `get_next_line()` must remember data that was already read from the file but has not yet been returned.

For example, if a `read()` operation retrieves:

```text
Hello\nWorld\n
```

the first call returns:

```text
Hello\n
```

while `stash` keeps:

```text
World\n
```

The next call can therefore return `World\n` without having to reread the file.

## Buffer Size

`BUFFER_SIZE` determines how many bytes are requested from `read()` at a time.

For example:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 *.c
```

A small `BUFFER_SIZE` causes more calls to `read()`, while a larger value allows more data to be processed at once.

The implementation must work correctly regardless of the chosen `BUFFER_SIZE`.

## Main Functions

### `get_next_line()`

The main function of the project.

It manages the stash, reads data when necessary, extracts the next line and prepares the remaining data for the next call.

### `read_file()`

Reads data from the file descriptor until a newline is found or the end of the file is reached.

The newly read data is appended to the existing stash.

### `extract_line()`

Extracts the next line from the stash.

If a newline exists, it is included in the returned string.

If the file ends without a newline, the remaining data is returned as the final line.

### `clean_stash()`

Removes the line that has just been returned and keeps the remaining contents of the stash for the next call.

### `ft_strlen()`

Calculates the length of a string.

### `ft_strdup()`

Creates a dynamically allocated copy of a string.

### `ft_substr()`

Creates a dynamically allocated substring from another string.

### `ft_strjoin_free()`

Concatenates two strings while freeing the previous stash.

### `ft_strchr()`

Searches for a specific character inside a string.

In this project it is mainly used to detect whether a newline character is already present in the stash.

# Instructions

## Compilation

The project can be compiled using:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```

A custom `main()` can then be added to test the function.

For example:

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int fd;
    char *line;

    fd = open("test.txt", O_RDONLY);
    if (fd < 0)
        return (1);

    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }

    close(fd);
    return (0);
}
```

The project can also be compiled with different buffer sizes:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 get_next_line.c get_next_line_utils.c
```

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=10000000 get_next_line.c get_next_line_utils.c
```

## Testing

The project can be tested with third-party testers such as the `gnlTester` by Tripouille.

Repository:

[https://github.com/Tripouille/gnlTester](https://github.com/Tripouille/gnlTester)

The tester checks, among other things:

* Invalid file descriptors
* Empty files
* Files containing only newlines
* Lines with and without a trailing newline
* Multiple consecutive lines
* Very large lines
* Different `BUFFER_SIZE` values
* Reading from standard input
* Memory and timeout-related issues

# Resources

## Documentation

* `read()` — Linux manual page:
  [https://man7.org/linux/man-pages/man2/read.2.html](https://man7.org/linux/man-pages/man2/read.2.html)

* `open()` — Linux manual page:
  [https://man7.org/linux/man-pages/man2/open.2.html](https://man7.org/linux/man-pages/man2/open.2.html)

* `close()` — Linux manual page:
  [https://man7.org/linux/man-pages/man2/close.2.html](https://man7.org/linux/man-pages/man2/close.2.html)

* `malloc()` — Linux manual page:
  [https://man7.org/linux/man-pages/man3/malloc.3.html](https://man7.org/linux/man-pages/man3/malloc.3.html)

* `free()` — Linux manual page:
  [https://man7.org/linux/man-pages/man3/free.3.html](https://man7.org/linux/man-pages/man3/free.3.html)

* `static` storage duration — C documentation:
  [https://en.cppreference.com/w/c/language/storage_duration.html](https://en.cppreference.com/w/c/language/storage_duration.html)

* `read()` — POSIX specification:
  [https://pubs.opengroup.org/onlinepubs/9699919799/functions/read.html](https://pubs.opengroup.org/onlinepubs/9699919799/functions/read.html)

## Testing Resources

* Tripouille's GNL Tester:
  [https://github.com/Tripouille/gnlTester](https://github.com/Tripouille/gnlTester)

This tester was used during development to verify the behavior of the implementation with different files and `BUFFER_SIZE` values.

## AI Usage

AI tools were used as a debugging aid during the development of this project since I didn't have so much time for it.

AI was used for:

* Debugging timeout issues involving large lines and small `BUFFER_SIZE` values.
* Analyzing the behavior of string operations such as `strchr`, `strlen`, `strdup`, `substr` and string concatenation.
* Reviewing the general structure of the implementation and identifying possible performance bottlenecks.
* Understanding errors and unexpected behavior encountered while testing with external GNL testers.
* Reviewing this README.md

The implementation itself was written and adapted by the student. AI was used as a supplementary explanation, debugging and learning resource rather than as a replacement for understanding the code.

## Technical Choices

The implementation uses a static stash to preserve unread data between calls.

The stash is dynamically expanded whenever additional data is read. Once a complete line is available, the line is extracted and the remaining data is stored for the next call.

This approach allows the same implementation to work with:

* Very small `BUFFER_SIZE` values
* Large `BUFFER_SIZE` values
* Lines containing newlines
* Lines without a final newline
* Empty files
* Multiple successive calls to `get_next_line()`

## Limitations

The mandatory implementation uses a single static stash.
