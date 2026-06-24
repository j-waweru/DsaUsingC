#include <stdio.h>
int main() {

  int my_f[] = {1, 4, 5, 9, 77, 0, 2};
  int N = 6;
  int J = 6;

  int K = 0;

  while (J >= K) {

    my_f[J + 1] = my_f[J];
    J = J - 1;
  }

  my_f[K] = 47990;
  int i = 0;

  while (i <= 7) {
    printf(" The value at my_f[%d]=%d \n ", i, my_f[i]);
    i++;
  }
}
