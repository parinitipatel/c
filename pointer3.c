// array print using pointer arithmetic

#include <stdio.h>

int main()
{
    int a[5] = {1,5,4,8,6};
    int *p = a;
    
    printf("%d\n",*p);
    printf("%d\n",*(p+1));
    printf("%d\n",*(p+2));
    return 0;
}