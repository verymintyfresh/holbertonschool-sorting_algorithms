#include "sort.h"
/**
 *
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *boundary;
	listint_t *head;
	listint_t *cmp;
	listint_t *next_boundary;
	
	if (!*list)
		return;
	if ((*list)->next == NULL)
		return;
	
	boundary = (*list)->next;
	head = *list;
	
	while (boundary != NULL)
	{
		next_boundary = boundary->next;
		cmp = boundary->prev;

		while (cmp != NULL)
		{
			if (cmp->n < boundary->n)
			{
				insert_node(boundary, cmp, cmp->next);
				print_list(head);
				break;
			}
			else if (cmp->prev == NULL)
			{	
				insert_node(boundary, NULL, cmp);
				head = boundary;
				print_list(head);
				break;
			}
			cmp = cmp->prev;
		}
		boundary = next_boundary;
	}
	*list = head;
}	

/**
 * insert_node - Inserts a node between two existing nodes
 * @node: Pointer to the node to insert
 * @before: Pointer to the previous node
 * @after: Pointer to the next node
 *
 * Return: nothing.
 */
void insert_node(listint_t *node, listint_t *before, listint_t *after)
{
	if (node->prev)
		node->prev->next = node->next;
	if (node->next)
		node->next->prev = node->prev;
	node->next = after;
	node->prev = before;
	if (after)
		after->prev = node;
	if (before)
		before->next = node;
}
