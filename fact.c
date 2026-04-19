#include<stdio.h>
int main()
{
    int a=5,b=a,fact=1;
    while(a>0)
    {
        fact=fact*a;
        a--;
    }
    printf("The factorial of %d is %d",b,fact);
    return 0;
}