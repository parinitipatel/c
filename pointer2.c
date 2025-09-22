// call by reference

#include <stdio.h>
int sum(int *a, int *b)
{
     *a=2;
     *b=3;

    int c=(*a) + (*b);


    return c;
}
int main()
{
    int a = 10;
    int b = 20;
    int data = sum(&a,&b);
    printf("%d\n",data);
    printf("%d",a+b);
    return 0;
}