/*3. Pointer Arithmetic with an Array
Write a C program to demonstrate p++, p--, p + 2, and p - 1 using an integer array. Display the pointer values before and after each operation and explain pointer scaling.
*/
#include <stdio.h>

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int *p = &arr[2];   // p points to 30

    printf("Initial pointer p = %p, Value = %d\n", (void *)p, *p);

    // p++
    p++;
    printf("After p++       = %p, Value = %d\n", (void *)p, *p);

    // p--
    p--;
    printf("After p--       = %p, Value = %d\n", (void *)p, *p);

    // p + 2
    printf("p + 2           = %p, Value = %d\n",
           (void *)(p + 2), *(p + 2));

    // p - 1
    printf("p - 1           = %p, Value = %d\n",
           (void *)(p - 1), *(p - 1));

    return 0;
}