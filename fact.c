#include<stdio.h>
int main()
{
    int age=5,b=age,fact=1;
    while(age>0)
    {
        fact=fact*age;
        age--;
    }
    printf("The factorial of %d is %d",b,fact);
    return 0;
}