#include "linked_list_voiture.h"
#include <assert.h>
#include <err.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

linked_list_voiture_simulation_t *list_create_v(void) {
  linked_list_voiture_simulation_t *new_list = calloc(1, sizeof(linked_list_voiture_simulation_t));

  /*
  linked_list_voiture_simulation_t *new_list = malloc(sizeof(linked_list_voiture_simulation_t));
  new_list->head = NULL;
  */

  if (new_list == NULL) {
    err(ENOMEM, "can't allocate a new list");
  }
  new_list->taille=0;
  return new_list;
}

bool list_is_empty_v(linked_list_voiture_simulation_t *one_list) {
  assert(one_list != NULL);
  return one_list->head == NULL;
}

void list_prepend_v(linked_list_voiture_simulation_t *one_list, voiture_simulation* one_value) {
  assert(one_list != NULL);

  voiture_simulation_t *new_voiture_simulation = calloc(1, sizeof(voiture_simulation_t));
  if (new_voiture_simulation == NULL) {
    err(ENOMEM, "can't allocate a new voiture_simulation");
  }
  new_voiture_simulation->value = one_value;
  new_voiture_simulation->next = one_list->head;
  one_list->taille++;
  one_list->head = new_voiture_simulation;
}

voiture_simulation* list_first_v(linked_list_voiture_simulation_t *one_list) {
  assert(one_list != NULL);
  assert(!list_is_empty_v(one_list));

  return one_list->head->value;
}

voiture_simulation* depile_v(linked_list_voiture_simulation_t *one_list){
  voiture_simulation_t* first = one_list->head;
  one_list->head = one_list->head->next;
  one_list->taille--;
  voiture_simulation* value = first->value;
  free(first);
  return(value);

}

void list_append_v(linked_list_voiture_simulation_t *one_list, voiture_simulation* one_value) {
  assert(one_list != NULL);

  voiture_simulation_t *new_voiture_simulation = calloc(1, sizeof(voiture_simulation_t));
  if (new_voiture_simulation == NULL) {
    err(ENOMEM, "can't allocate a new voiture_simulation");
  }
  new_voiture_simulation->value = one_value;
  new_voiture_simulation->next = NULL;
  one_list->taille++;
  voiture_simulation_t *current = one_list->head;
  if (current == NULL) {
    one_list->head = new_voiture_simulation;
    return;
  }

  while (current->next != NULL) {
    current = current->next;
  }
  current->next = new_voiture_simulation;
}

voiture_simulation* list_last_v(linked_list_voiture_simulation_t *one_list) {
  assert(one_list != NULL);
  assert(!list_is_empty_v(one_list));

  voiture_simulation_t *current = one_list->head;
  while (current != NULL && current->next != NULL) {
    current = current->next;
  }
  return current->value;
}

void list_print_v(linked_list_voiture_simulation_t *one_list) {
  assert(one_list != NULL);

  bool first = true;

  printf("[");
  voiture_simulation_t *current = one_list->head;
  while (current != NULL) {
    if (!first) {
      printf(",");
    }
    printf(" %s", current->value->nom);
    first = false;
    current = current->next;
  }

  if (!first) {
    printf(" ");
  }
  printf("]\n");
}

void list_insert_v(linked_list_voiture_simulation_t *one_list, voiture_simulation* one_value, int index) {
  assert(one_list != NULL);
  assert(!list_is_empty_v(one_list) || index == 0);
  one_list->taille++;
  if (index == 0) {
    list_prepend_v(one_list, one_value);
    return;
  }

  // we look for the position before allocating any memory
  int pos = index - 1;
  voiture_simulation_t *current = one_list->head;

  while (pos >= 1 && current->next != NULL) {
    pos--;
    current = current->next;
  }
  assert(pos == 0);

  voiture_simulation_t *new_voiture_simulation = calloc(1, sizeof(voiture_simulation_t));
  if (new_voiture_simulation == NULL) {
    err(ENOMEM, "can't allocate a new voiture_simulation");
  }
  new_voiture_simulation->value = one_value;
  new_voiture_simulation->next = current->next;
  current->next = new_voiture_simulation;
}

voiture_simulation* list_get_v(linked_list_voiture_simulation_t *one_list, int index) {
  assert(one_list != NULL);
  assert(!list_is_empty_v(one_list));

  int pos = index;
  voiture_simulation_t *current = one_list->head;

  while (pos > 0 && current->next != NULL) {
    pos--;
    current = current->next;
  }
  assert(pos == 0);
  return current->value;
}

int list_index_of_v(linked_list_voiture_simulation_t *one_list, voiture_simulation* one_value) {
  assert(one_list != NULL);
  assert(!list_is_empty_v(one_list));

  int pos = 0;

  voiture_simulation_t *current = one_list->head;
  while (current->value != one_value && current->next != NULL) {
    pos++;
    current = current->next;
  }

  if (current->value == one_value) {
    return pos;
  } else {
    return -1;
  }
}

void list_destroy_v(linked_list_voiture_simulation_t *one_list) {
  assert(one_list != NULL);

  voiture_simulation_t *current = one_list->head;
  voiture_simulation_t *tmp = NULL;
  while (current != NULL) {
    tmp = current;
    current = current->next;
    free(tmp);
  }
  free(one_list);
}
