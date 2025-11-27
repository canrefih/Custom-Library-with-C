#include <stdlib.h>
#include <stdio.h>
#include "libft.h"

int ft_wordcount(char const *s, char c)
{
    int i;
    int word_count;

    i = 0;
    word_count = 0;
    while (s[i])
    {
        if (s[i] != c)
        {
            word_count++;
            while(s[i] != c && s[i])
                i++;
        }
        i++;
    }
    return (word_count);
}

char **ft_split(char const *s, char c)
{
    char **res;
    int word_count;
    int i;
    int word_length;
    int res_index;
    int j;

    i = 0;

    res_index = 0;
    word_count = ft_wordcount(s, c);
    res = (char **)malloc((word_count + 1) * sizeof(char *));
    if(!res)
        return (NULL);
    while (s[i])
    {
        if (s[i] != c)
        {
            word_length = 0;
            j = 0;
            while (s[i + word_length] != c && s[i + word_length])
            {
                word_length++;
            }
            res[res_index] = malloc(word_length + 1);
            if (!res[res_index])
                return (NULL);
            while (j < word_length)
            {
                res[res_index][j] = s[i + j];
                j++;
            }
            i += j;
            res[res_index][j] = '\0';
            res_index++;
        }
        else
            i++;
    }
    res[res_index] = 0;
    return (res);
}

int main(void)
{
    char *s1 = "****Ben***annemi***çok*seviyorum!********";
    char set = '*';
    char **res = ft_split(s1, set);
    if (res)
    {
        int i = 0;
        while (res[i])
        {
            printf("%s\n", res[i]);
            free(res[i]);
            i++;
        }
    }
    free(res);
    return (0);
}