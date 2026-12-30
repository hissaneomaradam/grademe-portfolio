#include "list.h"

ListNode	*sort_list(ListNode *lst, int (*cmp)(int, int))
{
	ListNode    *curr;
    int sorted;
    int tmp;
    sorted = 0;
    while (!sorted)
    {
        curr = lst;
        sorted = 1;
        while (curr->next)
        {
            if(!cmp(curr->data, curr->next->data))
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
