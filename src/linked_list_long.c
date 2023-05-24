#include "linked_list_long.h"
#include <assert.h>
#include <err.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

linked_list_long_t *list_create(void) {
  linked_list_long_t *new_list = calloc(1, sizeof(linked_list_long_t));

  /*
  linked_list_long_t *new_list = malloc(sizeof(linked_list_long_t));
  new_list->head = NULL;
  */

  if (new_list == NULL) {
    err(ENOMEM, "can't allocate a new list");
  }

  return new_list;
}

bool list_is_empty(linked_list_long_t *one_list) {
  assert(one_list != NULL);
  return one_list->head == NULL;
}

void list_prepend(linked_list_long_t *one_list, long one_value) {
  assert(one_list != NULL);

  element_t *new_element = calloc(1, sizeof(element_t));
  if (new_element == NULL) {
    err(ENOMEM, "can't allocate a new element");
  }
  new_element->value = one_value;
  new_element->next = one_list->head;

  one_list->head = new_element;
}

long list_first(linked_list_long_t *one_list) {
  assert(one_list != NULL);
  assert(!list_is_empty(one_list));

  return one_list->head->value;
}

void depile(linked_list_long_t *one_list){
  element_t* first = one_list->head;
  one_list->head = one_list->head->next;
  free(first);
}

void list_append(linked_list_long_t *one_list, long one_value) {
  assert(one_list != NULL);

  element_t *new_element = calloc(1, sizeof(element_t));
  if (new_element == NULL) {
    err(ENOMEM, "can't allocate a new element");
  }
  new_element->value = one_value;
  new_element->next = NULL;

  element_t *current = one_list->head;
  if (current == NULL) {
    one_list->head = new_element;
    return;
  }

  while (current->next != NULL) {
    current = current->next;
  }
  current->next = new_element;
}

long list_last(linked_list_long_t *one_list) {
  assert(one_list != NULL);
  assert(!list_is_empty(one_list));

  element_t *current = one_list->head;
  while (current != NULL && current->next != NULL) {
    current = current->next;
  }
  return current->value;
}

void list_print(linked_list_long_t *one_list) {
  assert(one_list != NULL);

  bool first = true;

  printf("[");
  element_t *current = one_list->head;
  while (current != NULL) {
    if (!first) {
      printf(",");
    }
    printf(" %ld", current->value);
    first = false;
    current = current->next;
  }

  if (!first) {
    printf(" ");
  }
  printf("]\n");
}

void list_insert(linked_list_long_t *one_list, long one_value, int index) {
  assert(one_list != NULL);
  assert(!list_is_empty(one_list) || index == 0);

  if (index == 0) {
    list_prepend(one_list, one_value);
    return;
  }

  // we look for the position before allocating any memory
  int pos = index - 1;
  element_t *current = one_list->head;

  while (pos >= 1 && current->next != NULL) {
    pos--;
    current = current->next;
  }
  assert(pos == 0);

  element_t *new_element = calloc(1, sizeof(element_t));
  if (new_element == NULL) {
    err(ENOMEM, "can't allocate a new element");
  }
  new_element->value = one_value;
  new_element->next = current->next;
  current->next = new_element;
}

long list_get(linked_list_long_t *one_list, int index) {
  assert(one_list != NULL);
  assert(!list_is_empty(one_list));
  int pos = index;
  element_t *current = one_list->head;

  while (pos > 0 && current->next != NULL) {
    pos--;
    current = current->next;
  }
  if(pos!=0){
    printf("%d\n",pos);
  }
  assert(pos == 0);
  return current->value;
}

int list_index_of(linked_list_long_t *one_list, long one_value) {
  assert(one_list != NULL);
  assert(!list_is_empty(one_list));

  int pos = 0;

  element_t *current = one_list->head;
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

void list_destroy(linked_list_long_t *one_list) {
  assert(one_list != NULL);

  element_t *current = one_list->head;
  element_t *tmp = NULL;
  while (current != NULL) {
    tmp = current;
    current = current->next;
    free(tmp);
  }
  free(one_list);
}
