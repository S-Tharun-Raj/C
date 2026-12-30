// Print the multiplication table of a given number
#include <stdio.h>
#include <conio.h>
int main()
{
    int n,k;
    printf("Enter the value of n :");
    scanf("%d",&n);
    printf("Multiplication Table of %d.\n",n);

    for (int i = 1; i <= 10; i++)
    {
        k= i * n;
        printf(" %d * %d = %d\n",n,i,k);
    }
    printf("End\n");
    return 0;
}
