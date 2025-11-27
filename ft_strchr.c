#include <stddef.h>
#include 'libft.h'

char *ft_strchr(const char *s, int c)
{
    int i;
    unsigned char char_c;

    i = 0;
    char_c = (unsigned char)c;
    while (1)
    {
        if (s[i] == char_c)
            return ((char *)&s[i]);
        if (s[i] == '\0')
            return (NULL);
        i++;
    }
}

int main(void)
{
    char s[] = "Hello World";
    ft_strchr(s, 'd');
    return (0);
}