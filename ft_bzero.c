#include <stdio.h>
#include <stddef.h>
#include 'libft.h'

void ft_bzero(void *s, size_t n)
{
    size_t i;
    unsigned char *ptr;

    i = 0;
    ptr = (unsigned char *)s;
    while (i < n)
    {
        ptr[i] = 0;
        i++;
    }
}

int main(void)
{
    char str[] = "Hello";
    ft_bzero(str, 2);
    printf("%s",str);
    return (0);
}