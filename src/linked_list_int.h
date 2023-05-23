#include <stdio.h>
#include <stdlib.h>

#include <stdbool.h>

#ifndef __LINKED_LIST_INT_H__
#define __LINKED_LIST_INT_H__

struct _element_t {
  int value;
  struct _element_t *next;
};
typedef struct _element_t element_t;

struct _linked_list_int_t {
  element_t *head;
};

typedef struct _linked_list_int_t linked_list_int_t;

linked_list_int_t *list_create(void);

bool list_is_empty(linked_list_int_t *one_list);

void list_prepend(linked_list_int_t *one_list, int one_value);

int list_first(linked_list_int_t *one_list);

void list_append(linked_list_int_t *one_list, int one_value);

int list_last(linked_list_int_t *one_list);

void list_print(linked_list_int_t *one_list);

void list_insert(linked_list_int_t *one_list, int one_value, int index);

int list_get(linked_list_int_t *one_list, int index);

int list_index_of(linked_list_int_t *one_list, int one_value);

void list_destroy(linked_list_int_t *one_list);

#endif // __LINKED_LIST_INT_H__
