// Calculate the sum of even numbers from 1 to N
#include <stdio.h>
#include <conio.h>
int main()
{
    int n, k=0;
    printf("Enter the value of n :");
    scanf("%d",&n);

    for (int i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            k+=i;
        }
    }
    printf("Sum of even numbers is %d.\n",k);
    return 0;
}
