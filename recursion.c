#include <stdio.h>
int myfun(int a) {

  if (a == 1) {
    return 1;
  } else {
    return (a * myfun(a - 1));
  }
}

int mygcd(int a, int b) {
  int rem = a % b;
  if (rem == 0) {
    return b;
  } else {
    return mygcd(b, rem);
  }
};

int myexp(int a, int b) {

  if (b == 0) {
    return 1;

  } else {
    return (a * myexp(a, (b - 1)));
  }
}

int myfib(int a) {

  if (a == 0) {
    return 0;
  } else if (a == 1) {
    return 1;
  } else {
    return myfib(a - 1) + myfib(a - 2);
  }
}

int main() {

  printf("The factorial of 5 is %d \n", myfun(5));
  printf("The gcd of 88 and 8 is %d \n", mygcd(88, 8));
  printf("The exponent 2 to 4 is %d \n", myexp(2, 4));
  printf("The eighth fibonacci is %d \n", myfib(8));

  return 0;
}
