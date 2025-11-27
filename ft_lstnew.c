#include <stdio.h>
#include <stdlib.h>
#include "libft.h"
/*
ekstra temp kullandık çünkü indeksleyerek onun üzerinden ilerliyoruz, eğer head üzerinden ilerleseydik head'i sonra kullanım için kaybetmiş olurduk.
(int *)temp->content → int * tipinde pointer cast ediyoruz, çünkü içinde int adresi gönderiyoruz. &a, &b
&a, &b şeklinde gönderdik çünkü void *content şeklinde bir pointer bekliyoruz.
*(int *)temp->content → Bu pointer’ın gösterdiği yerdeki gerçek int değeri.
*/

t_list *ft_lstnew(void *content)
{
    t_list *node = malloc(sizeof(t_list));
    if (!node)
        return (NULL);
    node->content = content;
    node->next = NULL;
    return (node);
}

int main()
{
    int a = 10, b = 20, c = 30;

    t_list *head = ft_lstnew(&a);

    head->next = ft_lstnew(&b);

    head->next->next = ft_lstnew(&c);

    t_list *temp = head;
    while (temp)
    {
        printf("%d\n", *(int *)temp->content);
        temp = temp->next;
    }
    return 0;
}