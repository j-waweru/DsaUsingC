#include <stdio.h>

#define E 6
int main() {

  int my_f[] = {1, 4, 5, 9, 77, 0, 2};
  int N = 3;

  while (N < E) {

    my_f[N] = my_f[N + 1];
    N = N + 1;
  }
  
  int i = 0;

  while (i < E) {
    printf(" The value at my_f[%d]=%d \n ", i, my_f[i]);
    i++;
  }
}
