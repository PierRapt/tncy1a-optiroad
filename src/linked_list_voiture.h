#include <stdio.h>
#include <stdlib.h>
#include "simulation_vehiculejson.h"
#include <stdbool.h>

#ifndef __LINKED_LIST_VOITURE_simulation_H__
#define __LINKED_LIST_VOITURE_simulation_H__

struct _voiture_simulation_t {
  voiture_simulation* value;
  struct _voiture_simulation_t *next;
};
typedef struct _voiture_simulation_t voiture_simulation_t;

struct _linked_list_voiture_simulation_t {
  voiture_simulation_t *head;
  int taille;
};

typedef struct _linked_list_voiture_simulation_t linked_list_voiture_simulation_t;

linked_list_voiture_simulation_t *list_create_v(void);

bool list_is_empty_v(linked_list_voiture_simulation_t *one_list);

void list_prepend_v(linked_list_voiture_simulation_t *one_list, voiture_simulation* one_value);

voiture_simulation* list_first_v(linked_list_voiture_simulation_t *one_list);

voiture_simulation* depile_v(linked_list_voiture_simulation_t *one_list);

void list_append_v(linked_list_voiture_simulation_t *one_list, voiture_simulation* one_value);

voiture_simulation* list_last_v(linked_list_voiture_simulation_t *one_list);

void list_print_v(linked_list_voiture_simulation_t *one_list);

void list_insert_v(linked_list_voiture_simulation_t *one_list, voiture_simulation* one_value, int index);

voiture_simulation* list_get_v(linked_list_voiture_simulation_t *one_list, int index);

int list_index_of_v(linked_list_voiture_simulation_t *one_list, voiture_simulation* one_value);

void list_destroy_v(linked_list_voiture_simulation_t *one_list);

#endif // __LINKED_LIST_voiture_simulation_H__
