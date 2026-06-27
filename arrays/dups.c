#include <stdio.h>
#define MAX 5

int main() {
  int arr[MAX] = {
      2, 9, 2, 7, 7,

  };
  int flag = 0;
  int j;
  for (int j = 0; j < MAX; j++) {
    for (int i = j + 1; i < MAX; i++) {
      if (arr[j] == arr[i]) {
        printf(" Duplicates of the number %d found at arr [%d] and arr "
               "[%d] \n",
               arr[i], j, i);
        flag = 1;
      }
    }
  }
  if (flag == 0) {
    printf(" No duplicates found  \n");
  }
}
