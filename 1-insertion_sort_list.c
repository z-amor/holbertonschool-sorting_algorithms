#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes in a doubly linked list
 * @list: Double pointer to the head of the list
 * @left: First node to swap
 * @right: Second node (immediately after @left) to swap
 */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	listint_t *prev_node, *next_node;

	prev_node = left->prev;
	next_node = right->next;

	if (prev_node != NULL)
		prev_node->next = right;
	else
		*list = right;

	if (next_node != NULL)
		next_node->prev = left;

	right->prev = prev_node;
	right->next = left;
	left->prev = right;
	left->next = next_node;
}

/**
 * insertion_sort_list - Sorts a doubly linked list of integers in ascending
 * order using the Insertion sort algorithm
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *next_node, *prev_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	curr = (*list)->next;
	while (curr != NULL)
	{
		next_node = curr->next;
		prev_node = curr->prev;

		while (prev_node != NULL && prev_node->n > curr->n)
		{
			swap_nodes(list, prev_node, curr);
			print_list(*list);
			prev_node = curr->prev;
		}
		curr = next_node;
	}
}
