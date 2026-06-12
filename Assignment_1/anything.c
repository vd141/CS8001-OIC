#include <stdio.h>

int main(void) {
    int stringLength = 5;
    char string[stringLength];

    printf("Enter a string under %i characters long:\n", stringLength);
    fgets(string, sizeof(string), stdin);
    printf("Your string is: %s\n", string);

    
}