// number swaping using pointer
#include <stdio.h>

int swap(int *p1 , int *p2)
{
     int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    
    return 0;
}
int main ()
{
    int a = 5;
    int b = 10;
    int c = swap(&a,&b);
    printf("%d",a);
    printf("\n%d",b);
    return 0;
}