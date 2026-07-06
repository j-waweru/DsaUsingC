#include <stdio.h>
#include <stdlib.h>

#define MAX 3

int stack[MAX], top = -1;

void push(int *st, int val) {
  if (top != MAX - 1) {
    top++;
    st[top] = val;
  } else {
    puts("Stack Overflow");
  }
};

int pop(int st[]) {
  int popped;
  if (top == -1) {
    puts("Stack is full");
  } else {

    popped = st[top];
    top--;
    return popped;
  }
};

int peek(int st[]) {

  if (top == -1) {
    puts(" Stack Empty");

  } else {
    return st[top];
  }
};

void display(int st[]) {
  if (top == -1) {
    puts("Stack is Empty");
  } else {
    for (int i = top; i >= 0; i--) {
      printf(" %d \n", st[i]);
    }
  }
};
int main() {

  puts(" Pushing values  1 , 2 , 3 on to the stack");

  push(stack, 1);
  push(stack, 2);
  push(stack, 3);

  printf("\n");
  puts("The values in the stack are : \n");

  display(stack);
  printf("\n");
  printf("The value at the top of the stack is %d : \n", peek(stack));
  printf("\n");

  pop(stack);

  puts("The values in the stack after pop are : \n");

  printf("\n");
  display(stack);

  printf("\n");
  return 0;
}
