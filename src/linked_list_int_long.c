#include "linked_list_int_long.h"
#include <assert.h>
#include <err.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

linked_list_int_long_t *list_create_il(void) {
  linked_list_int_long_t *new_list = calloc(1, sizeof(linked_list_int_long_t));

  /*
  linked_list_int_long_t *new_list = malloc(sizeof(linked_list_int_long_t));
  new_list->head = NULL;
  */

  if (new_list == NULL) {
    err(ENOMEM, "can't allocate a new list");
  }

  return new_list;
}

bool list_is_empty_il(linked_list_int_long_t *one_list) {
  assert(one_list != NULL);
  return one_list->head == NULL;
}

void list_prepend_il(linked_list_int_long_t *one_list, long one_value) {
  assert(one_list != NULL);

  charge_t *new_charge = calloc(1, sizeof(charge_t));
  if (new_charge == NULL) {
    err(ENOMEM, "can't allocate a new charge");
  }
  new_charge->id = one_value;
  new_charge->charge = 0;
  new_charge->next = one_list->head;

  one_list->head = new_charge;
}

long list_first_il(linked_list_int_long_t *one_list) {
  assert(one_list != NULL);
  assert(!list_is_empty_il(one_list));

  return one_list->head->id;
}

void depile_il(linked_list_int_long_t *one_list){
  charge_t* first = one_list->head;
  one_list->head = one_list->head->next;
  free(first);
}

void list_append_il(linked_list_int_long_t *one_list, long one_value) {
  assert(one_list != NULL);

  charge_t *new_charge = calloc(1, sizeof(charge_t));
  if (new_charge == NULL) {
    err(ENOMEM, "can't allocate a new charge");
  }
  new_charge->id = one_value;
  new_charge->charge = 0;
  new_charge->next = NULL;

  charge_t *current = one_list->head;
  if (current == NULL) {
    one_list->head = new_charge;
    return;
  }

  while (current->next != NULL) {
    current = current->next;
  }
  current->next = new_charge;
}

long list_last_il(linked_list_int_long_t *one_list) {
  assert(one_list != NULL);
  assert(!list_is_empty_il(one_list));

  charge_t *current = one_list->head;
  while (current != NULL && current->next != NULL) {
    current = current->next;
  }
  return current->id;
}

void list_print_il(linked_list_int_long_t *one_list) {
  assert(one_list != NULL);

  bool first = true;

  charge_t *current = one_list->head;
  printf("[");
  while (current != NULL) {
    printf(" {%ld: %d},", current->id, current->charge);
    first = false;
    current = current->next;
  }
  printf("]\n");
}

void list_insert_il(linked_list_int_long_t *one_list, long one_value, int index) {
  assert(one_list != NULL);
  assert(!list_is_empty_il(one_list) || index == 0);

  if (index == 0) {
    list_prepend_il(one_list, one_value);
    return;
  }

  // we look for the position before allocating any memory
  int pos = index - 1;
  charge_t *current = one_list->head;

  while (pos >= 1 && current->next != NULL) {
    pos--;
    current = current->next;
  }
  assert(pos == 0);

  charge_t *new_charge = calloc(1, sizeof(charge_t));
  if (new_charge == NULL) {
    err(ENOMEM, "can't allocate a new charge");
  }
  new_charge->id = one_value;
  new_charge->charge = 0;
  new_charge->next = current->next;
  current->next = new_charge;
}

long list_get_il(linked_list_int_long_t *one_list, int index) {
  assert(one_list != NULL);
  assert(!list_is_empty_il(one_list));

  int pos = index;
  charge_t *current = one_list->head;

  while (pos > 0 && current->next != NULL) {
    pos--;
    current = current->next;
  }
  assert(pos == 0);
  return current->id;
}

int list_index_of_il(linked_list_int_long_t *one_list, long one_value) {
  assert(one_list != NULL);
  assert(!list_is_empty_il(one_list));

  int pos = 0;

  charge_t *current = one_list->head;
  while (current->id != one_value && current->next != NULL) {
    pos++;
    current = current->next;
  }

  if (current->id == one_value) {
    return pos;
  } else {
    return -1;
  }
}

void list_enleve_il(linked_list_int_long_t *one_list, long one_value){
  assert(one_list != NULL);
  assert(!list_is_empty_il(one_list));

  charge_t* previous = one_list->head;
  charge_t *current = one_list->head;
  while (current->id != one_value && current->next != NULL) {
    previous=current;
    current = current->next;
  }

  if (current->id == one_value) {
    previous->next = current->next;
    free(current);
  }
  
}

void list_destroy_il(linked_list_int_long_t *one_list) {
  assert(one_list != NULL);

  charge_t *current = one_list->head;
  charge_t *tmp = NULL;
  while (current != NULL) {
    tmp = current;
    current = current->next;
    free(tmp);
  }
  free(one_list);
}
