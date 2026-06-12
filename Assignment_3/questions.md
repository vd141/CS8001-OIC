Intro to C
Victor Dinh
Assignment 3

3.1 
strcpy copies an entire source string into a destination string
it can cause a buffer overflow if the destination array isn't large enough to handle the input
- can be safely used in sitations where destination array matches source array length (source length known before runtime), 
  or when a new memory location in buffer can be allocated to match source array length (source length unknown until runtime). 

strncpy copies a specified number of characters from a string. 
if the source string is less than the specified number, it pads the destination with null characters.
if the source string is greater than the specified number, the destination string is NOT null terminated. must be manually null terminated
- can be used when a contiguous memory block has been preallocated and source length is unknown

3.2
mystery function takes a char pointer as argument. iterates until the value referenced by pointer is not null. during iteration, subtracts 32 from each value referenced by pointer if the value is greater than 96. char values must be in standard signed char set (-128 to 127), otherwise, integer overflow occurs.

3.3 
The first printout of sizeof prints the number of bytes allocated by the array for 7 ints (each int is 4 bytes).
The in-function usage of sizeof prints out the size of the pointer. When declaring an array as a function parameter, the parameter is actually a pointer to the first element of the array. A pointer is 8 bytes. This can be confirmed by replacing (int a[]) with (int* a).