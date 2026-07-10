#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
};

struct queue {
  struct node *front;
  struct node *rear;
};

void create_queue(struct queue *q) {
  q->front = NULL;
  q->rear = NULL;
}

struct queue *insert(struct queue *q, int val) {
  struct node *ptr = malloc(sizeof(struct node));

  if (ptr == NULL) {
    printf("Memory allocation failed\n");
    return q;
  }

  ptr->data = val;
  ptr->next = NULL;

  if (q->front == NULL) {
    q->front = ptr;
    q->rear = ptr;
  } else {
    q->rear->next = ptr;
    q->rear = ptr;
  }

  return q;
}

struct queue *display(struct queue *q) {
  struct node *ptr = q->front;

  if (ptr == NULL) {
    printf("\nQUEUE IS EMPTY\n");
    return q;
  }

  printf("\n");

  while (ptr != NULL) {
    printf("%d\t", ptr->data);
    ptr = ptr->next;
  }

  printf("\n");

  return q;
}

struct queue *delete_element(struct queue *q) {
  if (q->front == NULL) {
    printf("\nUNDERFLOW\n");
    return q;
  }

  struct node *ptr = q->front;
  q->front = q->front->next;

  if (q->front == NULL)
    q->rear = NULL;

  printf("\nThe value being deleted is: %d\n", ptr->data);
  free(ptr);

  return q;
}

int peek(struct queue *q) {
  if (q->front == NULL) {
    printf("\nQUEUE IS EMPTY\n");
    return -1;
  }

  return q->front->data;
}

int main(void) {
  int val;

  struct queue queue;
  struct queue *q = &queue;

  create_queue(q);

  insert(q, 1);
  insert(q, 2);
  insert(q, 3);
  insert(q, 4);
  insert(q, 5);

  display(q);

  delete_element(q);

  display(q);

  val = peek(q);
  if (val != -1)
    printf("The value at the front of the queue is %d\n", val);

  display(q);

  return 0;
}
