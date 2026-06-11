/**
 * @file
 * @brief		An improved version of the project 1 source file for CSCE 2610
 * @author 		Ryan Porterfield
 * @since 		Feb 14, 2015
 */

#include <stdio.h>
#include <stdlib.h>

#define NUM_ELEM 17
/** @struct
 * 	@brief		A sorted doubly linked list
 *	@details	A circular, double linked list with a key used for sorting and
 *				data which is a string 32 characters long. It's circular
 *				meaning the next element after the last node points to the
 *				first node and previous of the first is the last.
 */
typedef struct doublelinkedlist {
	struct doublelinkedlist	*next;
	struct doublelinkedlist	*prev;
	int						key;
	char					data[32];
} list_t;

static void add_node(list_t* head, list_t* elem);
static list_t* create_node(int key, const char* data);
static void del_node(list_t* elem);
static list_t* find(list_t* head, int key);
static list_t* find_next(list_t* head, list_t* elem);
static list_t* find_small(list_t* head);
static void print_list(list_t* head);
static void print_data(list_t* elem);

int main(int argc, const char** argv) {
	char* data[NUM_ELEM] = {
			"1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12",
			"13", "14", "15", "16", "17",
	};
	int keys[NUM_ELEM] = {
			233, 277, 107, 313, 617, 401, 7, 295, 163, 41, 181, 376, 523, 431,
			331, 11, 599,
	};
	list_t* head = NULL;

	for (int i = 0; i < NUM_ELEM; ++i) {
		list_t* elem = create_node(keys[i], data[i]);
		add_node(head, elem);
	}

	/* Print the list */
	print_list(head);

	/* Remove something */
	list_t* elem = find(head, 293);
	del_node(elem);
	del_node(find(head, 376));

	/* Print list data */
	print_data(head);

	return EXIT_SUCCESS;
}

static void add_node(list_t* head, list_t* elem) {
	if (NULL == head) {
		head = elem;
		head->next = elem;
		head->prev = elem;
		return ;
	} else if (head->next == head) {
		head->next = elem;
		head->prev = elem;
		elem->next = head;
		elem->prev = head;
		return;
	}
	list_t* next = find_next(head, elem);
	/* Insert elem behind next */
	elem->prev = next->prev;
	elem->next = next;
	next->prev = elem;
}

static list_t* create_node(int key, const char* data) {
	list_t* node = malloc(sizeof(list_t));
	node->key = key;
	strcpy(node->data, data);
	strcat(node->data, " 32-character string is here\n\0");
	node->next = NULL;
	node->prev = NULL;
	return node;
}

static void del_node(list_t* elem) {
	list_t prev = elem->prev;
	list_t next = elem->next;
	prev->next = next;
	next->prev = prev;
	free(elem);
}

static list_t* find(list_t* head, int key) {
	list_t* current = head;
	while (current->key != key && current->next != head)
		current = current->next;
	return current;
}

static list_t* find_next(list_t* head, list_t* elem) {
		list_t* next = head;
		/* Search until large is larger than elem or large is less than head */
		while ((next->key < elem->key) && (next->key > head->key))
			next = next->next;
		return next;
}

//  find_small  function  locates item with smallest key on the list
static list_t* find_small(list_t* head) {
	list_t* itm = head;
	while (itm->prev->key < itm->key)
		itm = itm->prev;
	return itm;
}

//  print_list function  print address and link values for all items on list
static void print_list(list_t *head) {
	list_t* strt = head;
	list_t* itm = head;
	while (1) {
		printf("Item address: 0x%08X,  next: 0x%08X,  prev: 0x%08X,  key: %d.\n",
			   (unsigned int) itm, (unsigned int) itm->next, (unsigned int) itm->prev, itm->key);
		itm = itm->next;
		if (itm == strt) {
			break;
		}
	}
}

//  print_data  function  print data from all items on list, beginning with smallest key
static void print_data(list_t *itm){
	list_t *strt, *stop;
	strt = find_small(itm);
	stop = strt->prev;
	while (strt != stop) {
		printf("%s", strt->data);
		strt = strt->next;
	}

}
