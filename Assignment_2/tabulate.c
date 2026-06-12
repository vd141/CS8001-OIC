#include<stdio.h>
#include<string.h>
#include<stdbool.h>

/*
Create a command line utility that tabulates the letters in all words 
(which do not have to be valid English words) supplied as arguments and 
prints out the number of each letter in the whole list. All words will 
be of length 1–128, in lower-case ASCII letters, and there will be no 
more than 255 of them.

Example usages
$ ./tabulate


$ ./tabulate bat cat dog
A 2 
B 1 
C 1 
D 1
G 1
O 1
T 2

$ ./tabulate aaaa bxvr corn dzqwrqnx
A 4
B 1
C 1
D 1
N 2
O 1
Q 2
R 3
V 1
W 1
X 2
Z 1
*/

int main(int argc, char *argv[]){
    // add each letter from each word into a sorted string
    // loop through sorted string and count the occurrence of each letter

    // there can be at most 255 words that are 128 characters (bytes), so initialize 255 * 128 empty char array
    char buffer[32640] = "";
    char *sorted = buffer;
    bool buffer_clear = strlen(sorted) == 0;

    // loop through each letter of each word and sort into sorted char pointer
    // loop through each word
    for (int i = 1; i < argc; i++) {

        // printf("Argument %d: %s\n", i, argv[i]);
        // printf("Argument length is: %zu \n\n", strlen(argv[i]));

        // loop through letters of word
        for (int j = 0; j < strlen(argv[i]); j++) {

            char letter = argv[i][j];
            unsigned int sorted_length = strlen(sorted);

            // printf("    NEW LETTER\n");
            // printf("    Sorted length is now: %u\n", sorted_length);
            // printf("    Buffer is: %s\n", buffer);
            // printf("    Letter is: %c\n\n", letter);

            // if size of sorted is equal to zero, add the letter to sorted
            if (buffer_clear) {

                buffer[0] = letter;
                buffer[1] = '\0';
                buffer_clear = strlen(sorted) == 0;

                // printf("    Letter added to empty buffer!\n");

            // if size of sort > 0, sort
            } else {
                // printf("    Looping through sorted!\n");
                // loop through sorted
                // compare the new letter to each letter of sorted
                for (int k = 0; k < sorted_length; k++) {

                    sorted_length = strlen(sorted);
                    
                    // printf("        k is %d, sorted[k] is %c\n", k, sorted[k]);

                    if (letter <= sorted[k]) {
                        
                        // shift letters at k and beyond one to the right
                        memmove(&sorted[k + 1], &sorted[k], sorted_length - k + 1);
                        sorted[k] = letter;
                        // printf("        Letters shifted, buffer is now: %s\n", buffer);
                        break;

                    } else if (k == (sorted_length - 1)) {
                        buffer[k + 1] = letter;
                        buffer[k + 2] = '\0';

                        // printf("        Letter added to end, buffer is now: %s\n", buffer);
                    } else {
                        continue;
                    }
                }
            }
            // if size of sorted is greater than zero, sort
            // to sort:
            
            // keep track of each letter by using current letter/index
            // if the letter is less than the current letter, place it at the index less than the current index
            // break the loop and continue onto next letter of word
        }
    }
    // printf("Sorted is : %s\n", buffer);


    // loop through buffer
    // count occurrence of each unique letter

    char previous_letter = '\0';
    unsigned int previous_letter_count = 0;
    char current_letter = '\0';

    for (int i = 0; i < strlen(sorted); i++) {
        current_letter = buffer[i];
        if ((current_letter != previous_letter) && (previous_letter != '\0')) {
            printf("%c : %u\n", previous_letter, previous_letter_count);
            previous_letter_count = 1;
        } else {
            previous_letter_count++;
        }

        previous_letter = current_letter;

        if (i == strlen(sorted) - 1) {
            printf("%c : %u\n", previous_letter, previous_letter_count);
        }
    }

}
