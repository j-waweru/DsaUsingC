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

// point to the first element
struct node *head = NULL;

struct node *current = NULL;

bool isEmpty() { return head == NULL; }

int length() {

  int length = 0;
  if (head == NULL) {

    return 0;
  }
  current = head->next;
  while (current != head) {
    length++;
    current = current->next;
  }
  return length;
}

void insertFirst(int key, int data) {
  struct node *link = (struct node *)malloc(sizeof(struct node));
  link->key = key;
  link->data = data;
  if (isEmpty()) {
    head = link;
    head->next = head;
  } else {

    link->next = head;
    head = link;
  }
}

struct node *deleteFirst() {
  struct node *temp = head;

  if (head->next == head) {

    head = NULL;

    return temp;
  } else {

    head = head->next;
    return temp;
  }
}

void printList() {
  struct node *ptr = head;

  while (ptr->next != head && head != NULL) {
    printf("%d, %d", ptr->key, ptr->data);
  }
}

int main() {
  insertFirst(1, 10);
  insertFirst(2, 20);
  insertFirst(3, 30);
  insertFirst(4, 1);
  insertFirst(5, 40);
  insertFirst(6, 56);

  printf("Original List : ");
  printList();

  while (!isEmpty()) {
    struct node *temp = deleteFirst();
    printf("\nDeleted value :");
    printf("(% d, % d) ", temp->key, temp->data);
  }

  printf("\nList after deleting all items : ");
  printList();

  return 0;
}
