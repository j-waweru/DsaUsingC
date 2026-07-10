#include <stdio.h>
#define MAX 10 // Changing this value will change length of array

int queue[MAX];
int front = -1, rear = -1;

void insert(int a) {

  if (rear == MAX - 1) {
    puts("Queue overflow \n ");

  } else if (rear == -1 && front == -1) {
    rear = front = 0;
    queue[rear] = a;

  } else {
    rear = rear + 1;
    queue[rear] = a;
  }
};

int delete_element(void) {

  int val;

  if (front == rear) {
    val = queue[front];
    rear = -1;
    front = -1;
    return val;

  } else if (rear == -1 && front == -1) {
    puts(" Queue Underflow \n ");
    return -1;
  }

  else {

    val = queue[front];
    front = front + 1;
    return val;
  }
};

int peek(void) {

  if (front == -1 || front > rear) {
    printf("\n QUEUE IS EMPTY");
    return -1;
  } else
    return queue[front];
}

;

void display(void) {

  int i;
  printf("\n");
  if (front == -1 || front > rear)
    printf("\n QUEUE IS EMPTY");
  else {
    for (i = front; i <= rear; i++)
      printf("\t % d", queue[i]);
  }
};

int main() {
  int val;

  insert(1);
  insert(-2);
  insert(3);
  insert(4);
  insert(5);
  insert(6);

  val = delete_element();

  if (val != -1)
    printf("\n The number deleted is : % d", val);

  val = peek();
  if (val != -1)
    printf("\n The peeked value in queue is : % d", val);
  puts("\n The final values are :");
  display();
}
