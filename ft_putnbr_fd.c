#include <unistd.h>

void ft_putnbr_fd(int n, int fd)
{
    char *n_char;

    if (n == -2147483648)
    {
        write(fd, "-2147483648", 11);
        return ;
    }
    n_char = ft_itoa(n);
    if (!n_char)
        return ;
    while (*n_char)
    {
        write(fd, n_char, 1);
        n_char++;
    }
    free(n_char);
}