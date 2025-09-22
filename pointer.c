#include<stdio.h>
int sum (int a, int b)
{
     a=2;
     b=3;

    return a+b;
}
int main()
{
    int a = 10;
    int b = 20;
    int data = sum(a,b);
    printf("%d",data);
    printf("%d",a+b);
    return 0;
}