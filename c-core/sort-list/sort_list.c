#include "list.h"

ListNode	*sort_list(ListNode *lst, int (*cmp)(int, int))
{
	ListNode *curr;
    int tmp;
    int sorted = 0;

    while (!sorted)
    {
        sorted = 1;
        curr = lst;
        while (curr->next)
        {
            if (!cmp(curr->data, curr->next->data))
            {
                tmp = curr->data;
                curr->data = curr->next->data;
                curr->next->data = tmp;
                sorted = 0;
            }
            curr = curr->next;
        }
    }
	return (lst);
}
