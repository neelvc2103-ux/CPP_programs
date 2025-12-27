#include<stdio.h>
int main()
{
    int n1,n2;
    printf("Input first number: ");
    scanf("%d",&n1);
    printf("Input second number: ");
    scanf("%d",&n2);
    printf("\nNumbers before swaping are: n1=%d , n2=%d ",n1,n1);
    swap(&n1,&n2);
    printf("\nNumbers before swaping are: n1=%d , n2=%d ",n1,n1")
    return 0;
}
void swap(int*p,int*q)
{
   int temp;
   temp=*p;
   *p=*q;
   *q=temp;
}