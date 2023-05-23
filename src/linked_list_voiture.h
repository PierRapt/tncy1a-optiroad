#include <stdio.h>
#include <stdlib.h>
#include "simulation_vehiculejson.h"
#include <stdbool.h>

#ifndef __LINKED_LIST_VOITURE_H__
#define __LINKED_LIST_VOITURE_H__

struct _voiture_t {
  voiture* value;
  struct _voiture_t *next;
};
typedef struct _voiture_t voiture_t;

struct _linked_list_voiture_t {
  voiture_t *head;
};

typedef struct _linked_list_voiture_t linked_list_voiture_t;

linked_list_voiture_t *list_create_v(void);

bool list_is_empty_v(linked_list_voiture_t *one_list);

void list_prepend_v(linked_list_voiture_t *one_list, voiture* one_value);

voiture* list_first_v(linked_list_voiture_t *one_list);

void depile_v(linked_list_voiture_t *one_list);

void list_append_v(linked_list_voiture_t *one_list, voiture* one_value);

voiture* list_last_v(linked_list_voiture_t *one_list);

void list_print_v(linked_list_voiture_t *one_list);

void list_insert_v(linked_list_voiture_t *one_list, voiture* one_value, int index);

voiture* list_get_v(linked_list_voiture_t *one_list, int index);

int list_index_of_v(linked_list_voiture_t *one_list, voiture* one_value);

void list_destroy_v(linked_list_voiture_t *one_list);

#endif // __LINKED_LIST_voiture_H__
