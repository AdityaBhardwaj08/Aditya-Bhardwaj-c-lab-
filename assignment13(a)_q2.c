/*2. Modifying a Variable through a Pointer
Write a C program to read an integer value and modify it through a pointer. Increase the value by 10 using the pointer and display the original and modified values.
*/
#include <stdio.h>

int main()
{
    int num, original;
    int *ptr;

    printf("Enter an integer: ");
    scanf("%d", &num);

    original = num;
    ptr = &num;

    *ptr = *ptr + 10;

    printf("Original value = %d\n", original);
    printf("Modified value = %d\n", num);

    return 0;
}