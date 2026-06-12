#include "stdio.h"

void print_size(int a[]) {
    printf("sizeof(a) = %lu\n", sizeof(a));
}

int main(int argc, char** argv) {
    int a[7];
    printf("sizeof(a) = %lu\n", sizeof(a));
    print_size(a);
    return 0;
}

/*
void mystery(char* x) {
  while (*x) {
      if (*x > 96) *x -= 32;
      x++;
  }
}

int main(void) {
    char a[] = {12, 101, 97, 152};
    mystery(a);
    for (int i = 0; i < 4; i++) {
        printf("%d\n", a[i]);
    }
}
*/