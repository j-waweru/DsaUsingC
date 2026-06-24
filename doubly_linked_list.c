
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#include <string.h>

struct node {
  int data;
  int key;
  struct node *next;
  struct node *prev;
};

// point to the first element
struct node *head = NULL;

// point to the last element
struct node *last = NULL;

// insert node at first location

struct node *current = NULL;

bool isEmpty() { return head == NULL; }

// returns the length of the ll
int length() {
  int length = 0;

  struct node *current;
  for (current = head; current != NULL; current = current->next) {
    length++;
  }
  return length;
}

// display the list forward

void displayForward() {

  struct node *ptr = head;

  while (ptr != NULL) {
    printf("% d, % d ", ptr->key, ptr->data);
    ptr = ptr->next;
  }
}

// display backward

void displayBackward() {
  struct node *ptr = last;
  // navigate till the start of the list
  while (ptr != NULL) {
    // print data
    printf("% d, % d ", ptr->key, ptr->data);
    // move to next item
    ptr = ptr->prev;
  }
}

void insertFirst(int key, int data) {
  struct node *link = (struct node *)malloc(sizeof(struct node));

  link->key = key;

  link->data = data;

  if (isEmpty()) {
    last = link;
  }

  else {

    head->prev = link;
    link->next = head;
    head = link;
  }
}

void insertLast(int key, int data) {
  struct node *link = (struct node *)malloc(sizeof(struct node));

  link->key = key;

  link->data = data;

  if (isEmpty()) {
    last = link;
  }

  else {

    last->next = link;
    link->prev = last;
    last = link;
  }
}

struct node *deleteFirst() {

  struct node *temp = head;

  if (head->next == NULL) {
    last = NULL;
  }

  else {

    head->next->prev = NULL;
  }

  head = head->next;

  return temp;
}

struct node *deleteLast() {

  struct node *temp = last;

  if (head->next == NULL) {
    head = NULL;
  }

  else {

    last->prev->next = NULL;
  }

  last = last->prev;

  return temp;
}

struct node *delete(int key) {
  struct node *current = head;
  struct node *prev = NULL;

  while (current->key != key) {
    if (current->next == NULL) {
      return NULL;
    } else {
      prev = current;
      current = current->next;
    }
  }

  if (current == head) {
    head = head->next;

  } else {

    current->prev->next = current->next;
  }
  if (current == last) {

    last = current->prev;
  } else {
    current->next->prev = current->prev;
  }
  return current;
}

bool insertAfter(int key, int newKey, int data) {
  // start from the first link
  struct node *current = head;
  // if list is empty
  if (head == NULL) {
    return false;
  }
  // navigate through list
  while (current->key != key) {
    // if it is last node
    if (current->next == NULL) {
      return false;
    } else {
      // move to next link
      current = current->next;
    }
  }
  // create a link
  struct node *newLink = (struct node *)malloc(sizeof(struct node));
  newLink->key = key;
  newLink->data = data;
  if (current == last) {
    newLink->next = NULL;
    last = newLink;
  } else {
    newLink->next = current->next;
    current->next->prev = newLink;
  }
  newLink->prev = current;
  current->next = newLink;
  return true;
}

int main() {
  insertFirst(1, 10);
  insertFirst(2, 20);
  insertFirst(3, 30);
  insertFirst(4, 1);
  insertFirst(5, 40);
  insertFirst(6, 56);
  printf("\nList(First to Last) : ");
  displayForward();
  printf("\n");
  printf("\nList(Last to first) : ");
  displayBackward();
  printf("\nList, after deleting first record : ");
  deleteFirst();
  displayForward();
  printf("\nList, after deleting last record : ");
  deleteLast();
  displayForward();
  printf("\nList, insert after key(4) : ");
  insertAfter(4, 7, 13);
  displayForward();
  printf("\nList, after delete key(4) : ");
  delete(4);
  displayForward();
  return 0;
}
