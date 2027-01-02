// Calculate the power of a number (base^exponent) using a loop
#include <stdio.h>
int main()
{
    int base,n,result=1;

    printf("Enter the value of Base :");
    scanf("%d",&base);
    printf("Enter the value of Base power (n) :");
    scanf("%d",&n);

    if (n < 0)
    {
        printf("Invalid base power value\n");
    }
    else if (n > 0)
    {
        for (int i = 1; i <= n; i++)
        {
            result *= base; 
            
        }
        printf("%d ^ %d = %d\n",base,n,result);
    }
    else
    {
        printf("%d ^ %d = 1\n",base,n);
    }
    return 0;
}
