#include <stddef.h>

typedef struct ListNode
{
	void          *data;
	struct ListNode *next;
} ListNode;

int	list_node_count(ListNode *head)
{
	ListNode *curr = head;
    int count = 1;
    if (!curr)
    return (0);
    while (curr->next)
    {
        count++;
        curr = curr->next;
    }
	return (count);
}
