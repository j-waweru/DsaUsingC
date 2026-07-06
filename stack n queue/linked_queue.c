#include <malloc.h>
struct node {
  int data;
  struct node *next;
};
struct queue {
  struct node *front;
  struct node *rear;
};
struct queue *q;
void create_queue(struct queue *);
struct queue *insert(struct queue *, int);
struct queue *delete_element(struct queue *);
struct queue *display(struct queue *);
int peek(struct queue *);
int main() {}
