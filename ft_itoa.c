#include <stdlib.h>
#include <stdio.h>
#include "libft.h"

/*
eğer küçükse 1, değilse 0 yapan ternary operator, üçlü koşul
*/

int ft_length(int n)
{
    int len = (n <= 0) ? 1 : 0;
    while (n != 0)
    {
        len++;
        n /= 10;
    }
    return (len);
}

char *ft_itoa(int n)
{
    int len = ft_length(n);
    char *res = malloc(len + 1);
    long num = n;
    if (!res)
        return NULL;

    res[len] = '\0';
    if (num < 0)
    {
        res[0] = '-';
        num = -num;
    }
    if (num == 0)
        res[0] = '0';

    while (num > 0)
    {
        res[--len] = (num % 10) + '0';
        num /= 10;
    }
    return res;
}

int main(void)
{
    int n = -2147483648;
    char *res = ft_itoa(n);
    printf("%s", res);
    return (0);
}