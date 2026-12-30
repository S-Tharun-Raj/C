// Print numbers from 1 to N
#include <stdio.h>
#include <conio.h>
int main()
{
    int n;
    printf("Enter the value of N :");
    scanf("%d",&n);

    for(int i=1; i<=n; i++)
    {
        printf("%d\n",i);
    }
    return 0;
}
