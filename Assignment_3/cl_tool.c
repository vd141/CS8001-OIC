#include<stdlib.h>
#include<string.h>
#include<stdio.h>

int convert_roman_numeral(char* roman_numeral);

int main(int argc, char** argv) {
    signed int sum = 0;

    if (argc < 2) {
        printf("%d\n", sum);
        return 0;
    }

    argv++; // skip executable name argument
    while (*argv) {
        int addend = atoi(*argv);

        if (addend) {
            sum += addend;
        } else {
            sum += convert_roman_numeral(*argv);
        }
        argv++;
    }
    printf("%d\n", sum);
    return 0;
}
/*
PART B

I = 1
V = 5
X = 10
L = 50
C = 100
D = 500
M = 1,000



loop through each argument from left to right

detect if roman numeral or number
- atoi returns 0 if cannot convert character to number
    if atoi == 0, feed *argv to helper function

if roman numeral,
    parse string from right to left. add numerals. if next numeral is lower than current numeral, subtract next numeral
    use switch case to determine value of char

    if negative sign, negate the roman numeral sum
    return value of roman numeral

*/

int convert_roman_numeral(char* roman_numeral){

    int num_sum = 0;

    int prev_val = 0;
    int curr_val = 0;

    for (int i = (strlen(roman_numeral) - 1); i >= 0; i--) {
        if ((i == 0) && (roman_numeral[i] == '-')) {
            num_sum *= -1;
            break;
        }

        switch (roman_numeral[i]) {
            case 'i':
                // fall through!
            case 'I':
                curr_val = 1;
                break;
            case 'v':
                // fall through!
            case 'V':
                curr_val = 5;
                break;
            case 'x':
                // fall through
            case 'X':
                curr_val = 10;
                break;
            case 'l':
                // fall through
            case 'L':
                curr_val = 50;
                break;
            case 'c':
                // fall through
            case 'C':
                curr_val = 100;
                break;
            case 'd':
                // fall through
            case 'D':
                curr_val = 500;
                break;
            case 'm':
                // fall through
            case 'M':
                curr_val = 1000;
                break;
        }

        if (curr_val < prev_val) {
            num_sum -= curr_val;
            prev_val = curr_val;
        } else {
            num_sum += curr_val;
            prev_val = curr_val;
        }
    }

    return num_sum;
}