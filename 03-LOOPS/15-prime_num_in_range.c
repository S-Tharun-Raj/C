// Print all prime numbers within a given range
#include <stdio.h>
int main()
{
    int isprime=1,start,stop;

    printf("Input the starting point :");
    scanf("%d",&start);
    printf("Input the ending point :");
    scanf("%d",&stop);

    if (start <= 1 || stop <= 1)
    {
        printf("Invalid input\n");
        isprime=0;
    }
    else
    {
        for (int i = start; i <= stop; i++)
        {
            isprime = 1;
            for (int j = 2; j*j <= i; j++)
            {
                if (i % j == 0)
                {
                  isprime=0;  
                }           
            }
            if (isprime == 1)
            {
                printf(" %d",i);
            }
        }
    }
    return 0;
}
