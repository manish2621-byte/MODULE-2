/*LAB EXERCISE:
o Write a C program to demonstrate pointer usage. Use a pointer to modify the
value of a variable and print the result.*/
#include <stdio.h>

int main()
{

    // Normal Variable
    int var = 10;

    // Pointer Variable ptr that stores address of var
    int *ptr = &var;

    // Directly accessing ptr will give us an address
    printf("%d", ptr);

    return 0;
}