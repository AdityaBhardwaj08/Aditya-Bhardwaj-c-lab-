/*1. Declaration and Dereferencing of a Pointer
Write a C program to declare an integer variable and an integer pointer. Assign the address of the variable to the pointer and display the value, address, pointer value, and dereferenced value.
*/
#include <stdio.h>

int main()
{
    int num = 10;
    int *ptr;

    ptr = &num;

    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);
    printf("Pointer value = %p\n", (void *)ptr);
    printf("Dereferenced value = %d\n", *ptr);

    return 0;
}