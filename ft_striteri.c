#include <stdio.h>
#include <stdlib.h>

/*
*c = value
c = address
direkt string verdiğimizde fonksiyon içerisinde read-only, ft_striteri("Hello", f)
değişken şeklinde tanımlayıp verdiğimizde değiştirilebilir oluyor. ft_striteri(s, f)
*/

void f(unsigned int i, char *c)
{
    if (i % 2 == 1)
         *c = '*';
}

void ft_striteri(char *s, void (*f)(unsigned int, char*))
{
    unsigned int i;

    i = 0;
    while (s[i])
    {
        f(i, &s[i]);
        i++;
    }
}

int main(void)
{
    char s[] = "Hello";
    ft_striteri(s, f);
    return (0);
}