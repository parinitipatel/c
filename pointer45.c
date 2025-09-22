// number swaping without using 3rd variable using pointer
#include <stdio.h>

int swap(int *p1 , int *p2)
{
     
  
    printf("a = %d\n",*p2);

    *p2 = *p1;
    printf("b = %d",*p2);
    
    return 0;
}
int main ()
{
    int a = 1;
    int b = 2;
    int c = swap(&a,&b);
   
    
    return 0;
}