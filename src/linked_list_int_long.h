#include <stdio.h>
#include <stdlib.h>

#include <stdbool.h>

#ifndef __LINKED_LIST_INT_LONG_H__
#define __LINKED_LIST_INT_LONG_H__

struct _charge_t {
  long id; //numero de la station
  int charge; //taille de la liste d'attente 
  struct _charge_t *next;
};
typedef struct _charge_t charge_t;

struct _linked_list_int_long_t {
  charge_t *head;
};

typedef struct _linked_list_int_long_t linked_list_int_long_t;

linked_list_int_long_t *list_create_il(void);

bool list_is_empty_il(linked_list_int_long_t *one_list);

void list_prepend_il(linked_list_int_long_t *one_list, long one_value);

long list_first_il(linked_list_int_long_t *one_list);

void depile_il(linked_list_int_long_t *one_list);

void list_append_il(linked_list_int_long_t *one_list, long one_value);

long list_last_il(linked_list_int_long_t *one_list);

void list_print_il(linked_list_int_long_t *one_list);

void list_insert_il(linked_list_int_long_t *one_list, long one_value, int index);

long list_get_il(linked_list_int_long_t *one_list, int index);

int list_index_of_il(linked_list_int_long_t *one_list, long one_value);

void list_enleve_il(linked_list_int_long_t *one_list, long one_value);

void list_destroy_il(linked_list_int_long_t *one_list);

#endif // __LINKED_LIST_long_H__
