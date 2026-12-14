# Libft

*This project was created as part of the 42 curriculum by rafxavie.*



# Description

Libft is a project from the 42 School curriculum that consists of reimplementing a set of standard C library functions, as well as creating additional utility functions that can be reused in future projects.

All implemented functions are unified in the `libft.h` library and compiled into a static library archive.

The project is divided into the following parts:



# Part 1 - Libc Functions

```c
int		ft_isalpha(int c);
int		ft_isdigit(int c);
int		ft_isalnum(int c);
int		ft_isascii(int c);
int		ft_isprint(int c);
size_t	ft_strlen(const char *s);

void	*ft_memset(void *s, int c, size_t n);
void	ft_bzero(void *s, size_t n);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_memmove(void *dest, const void *src, size_t n);

size_t	ft_strlcpy(char *dst, const char *src, size_t size);
size_t	ft_strlcat(char *dst, const char *src, size_t size);

int		ft_toupper(int c);
int		ft_tolower(int c);

char	*ft_strchr(const char *s, int c);
char	*ft_strrchr(const char *s, int c);

int		ft_strncmp(const char *s1, const char *s2, size_t n);

void	*ft_memchr(const void *s, int c, size_t n);
int		ft_memcmp(const void *s1, const void *s2, size_t n);

char	*ft_strnstr(const char *big, const char *little, size_t len);

int		ft_atoi(const char *nptr);

void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_strdup(const char *s);
```



# Part 2 - Additional Functions

```c
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strtrim(char const *s1, char const *set);

char	**ft_split(char const *s, char c);

char	*ft_itoa(int n);

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void	ft_striteri(char *s, void (*f)(unsigned int, char *));

void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
```



# Part 3 - Linked List Functions

```c
t_list	*ft_lstnew(void *content);

void	ft_lstadd_front(t_list **lst, t_list *new);

int		ft_lstsize(t_list *lst);

t_list	*ft_lstlast(t_list *lst);

void	ft_lstadd_back(t_list **lst, t_list *new);

void	ft_lstdelone(t_list *lst, void (*del)(void *));

void	ft_lstclear(t_list **lst, void (*del)(void *));

void	ft_lstiter(t_list *lst, void (*f)(void *));

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *),
			void (*del)(void *));
```



# Compilation

A `Makefile` is included with the following rules:

## Compile the library

```bash
make
```

## Remove object files

```bash
make clean
```

## Remove object files and the static library

```bash
make fclean
```

## Recompile everything

```bash
make re
```

---

# Usage

To compile your project together with `libft.a`:

```bash
gcc main.c libft.a
```

Or:

```bash
gcc main.c -L. -lft
```



# Resources

For all libc functions, only the official manual pages (`man`) were used.

For structs and linked lists:

* https://medium.com/@adithyaravichandran11/the-ultimate-guide-to-structs-in-c-from-beginner-to-pro-b62157d21c73
* https://www.programiz.com/c-programming/c-structures
* https://www.w3schools.com/c/c_structs.php



# Testing

A `test_class.c` file was created to manually test all functions and as many edge cases as possible.

Afterwards, Libft testers found on GitHub were also used to verify that all functions behaved correctly.



# Usage of AI

AI was used during this project only for understanding technical concepts and logical problems.

It was not used to write any part of the code.

In moments where I was completely stuck, AI was occasionally used to help identify possible causes of error messages. Even in those cases, it was explicitly instructed not to provide code solutions or fully debug the implementation.

AI was also used to correct grammatical mistakes of this README, besides giving me tips to make file look more professional, but again, it was not used to generate the text.
