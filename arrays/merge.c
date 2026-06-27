#include <stdio.h>
#define MAX 4

int main() {
  int arr[MAX] = {
      1,
      2,
      3,
      4,
  };
  int arr2[MAX] = {
      5,
      6,
      7,
      8,
  };

  for (int i = 0; i < MAX * 2; i++) {
    arr[MAX + i] = arr2[i];
  }

  for (int i = 0; i < MAX * 2; i++) {
    printf("\n The new array is %d", arr[i]);
  }

  return 0;
}
