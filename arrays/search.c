#include <stdio.h>

#define E 6
int main() {

  int arr[] = {1, 4, 5, 9, 77, 0, 2};
  int N = 1;
  int J = N;
  int i = 0;
  int flag = 0;

  while (i <= E) {
    if (arr[i] == N) {
      printf(" The value %d is found at arr[%d] \n ", N, i);
      flag = 1;
      break;
    } else {
      i++;
    }
  }

  if (!flag) {
    puts("Value not found");
  }
  return 0;
}
