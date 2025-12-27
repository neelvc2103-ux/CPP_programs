#include<stdio.h>
int main()
{
    int num=10;
    int *ptr;
    ptr = &num;
    printf("Value of number: %d\n", num);
    printf("Address of number: %p\n", &num);
    printf("Value stored in pointer ptr: %p\n", ptr);
    printf("Value pointed to by ptr: %d\n", *ptr);
    *ptr = 20;
    printf("New value of number after modification: %d\n", num);
    return 0;
}
