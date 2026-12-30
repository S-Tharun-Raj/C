// Calculate the factorial of a given number
#include <stdio.h>
#include <conio.h>
int main()
{
    int n,k=1;
    printf("Enter the value of N :");
    scanf("%d",&n);

    for(int i=1; i<=n; i++)
    {
        k*=i;
    }
    printf("Factorial of %d is %d\n",n,k);
    return 0;
}
