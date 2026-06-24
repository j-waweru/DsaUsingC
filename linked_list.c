#include <complex.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdnoreturn.h>
#include <string.h>

struct node {
  int data;
  int key;
  struct node *next;
};

struct node *head = NULL;
struct node *current = NULL;

// display the list

void printList() {
  struct node *current = head;
  while (current != NULL) {

    printf("(%d , %d) ", current->key, current->data);
    current = current->next;
  }
};

void insertFirst(int key, int data) {
  struct node *new = (struct node *)malloc(sizeof(struct node));
  new->data = data;
  new->key = key;
  new->next = head;
  head = new;
}

// delete first item
struct node *deleteFirst() {
  // save reference to first link
  struct node *tempLink = head;
  // mark next to first link as first
  head = head->next;
  // return the deleted link
  return tempLink;
}

// is list empty
bool isEmpty() { return head == NULL; }

// returns the length of the list
int length() {
  int lenght = 0;
  struct node *current = head;
  while (current != NULL) {
    current = current->next;
    lenght++;
  }
  return lenght;
}
// find a link with given key
struct node *find(int key) {
  struct node *current = head;
  if (current == NULL) {
    return NULL;
  };
  while (current->key != key) {
    if (current->next == NULL) {
      return NULL;
    }
    current = current->next;
  }

  return current;
}

// delete a link  given a node
struct node *delete(int key) {
  struct node *current = head;
  struct node *previous = NULL;
  if (head == NULL) {
    return NULL;
  }
  while (current->key != key) {
    if (current->next == NULL) {
      return NULL;
    } else {
      // store reference to current link
      previous = current;
      // move to next link
      current = current->next;
    }
  }

  if (current == head) {
    head = head->next;
  } else {
    previous->next = current->next;
  }
  return current;
}

void sort() {
  int i, j, k, tempKey, tempData;
  struct node *current;
  struct node *next;
  int size = length();
  k = size;
  for (i = 0; i < size - 1; i++, k--) {
    current = head;
    next = head->next;
    for (j = 1; j < k; j++) {
      if (current->data > next->data) {
        tempData = current->data;
        current->data = next->data;
        next->data = tempData;
        tempKey = current->key;
        current->key = next->key;
        next->key = tempKey;
      }
      current = current->next;
      next = next->next;
    }
  }
}
void reverse(struct node **head_ref) {
  struct node *prev = NULL;
  struct node *current = *head_ref;
  struct node *next;
    while (current != NULL) {
        next = current->next;   // save next node
        current->next = prev;   // reverse link
        prev = current;         // move prev forward
        current = next;         // move current forward
    }
  *head_ref = prev;
}
int main() {

  insertFirst(1, 10);
  insertFirst(2, 20);
  insertFirst(3, 30);
  insertFirst(4, 1);
  insertFirst(5, 40);
  insertFirst(6, 56);
  printf("Original List : ");
  // print list
  printList();
  while (!isEmpty()) {
    struct node *temp = deleteFirst();
    printf("\nDeleted value :");
    printf("(% d, % d) ", temp->key, temp->data);
  }
  printf("\nList after deleting all items : ");
  printList();
  insertFirst(1, 10);
  insertFirst(2, 20);
  insertFirst(3, 30);
  insertFirst(4, 1);
  insertFirst(5, 40);
  insertFirst(6, 56);
  printf("\nRestored List : ");
  printList();
  printf("\n");
  struct node *foundLink = find(4);
  if (foundLink != NULL) {
    printf("Element found : ");
    printf("(% d, % d) ", foundLink->key, foundLink->data);
    printf("\n");
  } else {
    printf("Element not found.");
  }
  delete(4);
  printf("List after deleting an item : ");
  printList();
  printf("\n");
  foundLink = find(4);
  if (foundLink != NULL) {
    printf("Element found 2: ");
    printf("(% d, % d) ", foundLink->key, foundLink->data);
    printf("\n");
  } else {
    printf("Element not found. 2");
  }
  // printf("\n");
  sort();

  printf("List after sorting the data : ");

  printList();
  reverse(&head);
  printf("\nList after reversing the data : ");
  printList();
}
