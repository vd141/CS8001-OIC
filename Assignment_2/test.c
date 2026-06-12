#include <stdio.h>

void put_int(int x) {
    printf("%d\n", x);
}

void say_hello(char* name, int age) {
    puts("Hello");
    puts(name);
    puts("You were born in ");
    put_int(2025 - age);
}

int main() {
    say_hello("Bob", 31);
    return 0;
}