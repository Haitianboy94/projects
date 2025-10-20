#ifndef LIBFT_H
#define LIBFT_H

#include <stddef.h>
#include <unistd.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <fcntl.h>

int	ft_atoi(char *str);
void	ft_bzero(void *s, size_t n);
void	*ft_memset(void *ptr, int val, size_t num);
void	*ft_calloc(size_t num, size_t size);
int	ft_isalnum(char *str);
int	ft_isalpha(char *str);
int	ft_isascii(int c);
int	ft_isdigit(char *str);
int	ft_isprint(char *str);
char	*ft_itoa(int n);
void	*ft_memchr(const void *buf, int c, size_t count);
int	ft_memcmp(void *buf1, void *buf2, size_t count);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_memmove(void *dest, const void *src, size_t count);
void	ft_putchar_fd(char c, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
void	ft_putstr_fd(char *s, int fd);
char **ft_split(char const *str, char c);
char	*ft_strchr(char *str, int ch);
char	*ft_strdup(char *s);
char	*ft_strjoin(char const *s1, char const *s2);
unsigned int	ft_strlcat(char *dst, const char *src, unsigned int size);
unsigned int ft_strlcpy(char *dest, char *src, unsigned int size);
int	ft_strlen(char *str);
char *ft_strmapi(char const *s, char (*f)(unsigned int, char));
int	ft_strncmp(char *s1, char *s2, unsigned int n);
char	*ft_strnstr(char *str, char *to_find, unsigned int nb);
const	char	*ft_strrchr(const char *s, int c);
char *ft_strtrim(char const *s1, char const *set);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_tolower(char *str);
char	*ft_toupper(char *str);
void	ft_striteri(char *s, void (*f)(unsigned int,   char*));
t_list *ft_lstlast(t_list *lst);
void ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstadd_front(t_list **lst, t_list *new);
int ft_lstsize(t_list *lst);
t_list	*ft_lstnew(void *content);

typedef struct s_list
{
    void *content;
    struct s_list *next;
} t_list;

#endif