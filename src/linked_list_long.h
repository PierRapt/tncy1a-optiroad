#include <stdio.h>
#include <stdlib.h>

#include <stdbool.h>

#ifndef __LINKED_LIST_LONG_H__
#define __LINKED_LIST_LONG_H__

struct _element_t {
  long value;
  struct _element_t *next;
};
typedef struct _element_t element_t;

struct _linked_list_long_t {
  element_t *head;
};

typedef struct _linked_list_long_t linked_list_long_t;

linked_list_long_t *list_create(void);

bool list_is_empty(linked_list_long_t *one_list);

void list_prepend(linked_list_long_t *one_list, long one_value);

long list_first(linked_list_long_t *one_list);

void depile(linked_list_long_t *one_list);

void list_append(linked_list_long_t *one_list, long one_value);

long list_last(linked_list_long_t *one_list);

void list_print(linked_list_long_t *one_list);

void list_insert(linked_list_long_t *one_list, long one_value, int index);

long list_get(linked_list_long_t *one_list, int index);

int list_index_of(linked_list_long_t *one_list, long one_value);

void list_destroy(linked_list_long_t *one_list);

#endif // __LINKED_LIST_long_H__
