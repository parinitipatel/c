// string compare using pointer
#include <stdio.h>


int main ()
{
    int a1[5] = {1,2,3,4,5};
    int a2[5] = {1,2,3,4,5};
    int *p1 = a1;
    int *p2 = a2;
    
    for (int i=0; i<5; i++)
    {
        if (*p1 != *p2)
        {
            printf("arrays are not equal");
            break;
        }
        else
        {
            p1 = p1 + 1;
            p2 = p2 + 1;
            if(i == 4)
            {
                printf("arrays are equal");
            }
        }
    }
    return 0;
}