// Print the first N terms of the Fibonacci series
#include <stdio.h>
int main()
{
    int n, first=0, second=1, next, i;
    printf("Enter the value of n :");
    scanf("%d",&n);

    if (n == 1)
    {
        printf("%d",first);
    }else if (n == 2)
    {
        printf("%d %d",first,second);
    }else if (n >= 3)
    {
        printf("%d %d",first,second);
        for(i=3; i<=n; i++)
        {
            next = first + second;
            first = second;
            second = next;
            printf(" %d",next);
        }
    }else
    {
        printf("Invalid input\n");
    }

    printf("\n");
    return 0;
}
