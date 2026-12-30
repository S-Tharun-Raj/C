// Print numbers from N down to 1
#include <stdio.h>
#include <conio.h>
int main()
{
    int n;
    printf("Enter the value of N :");
    scanf("%d",&n);

    for (int i = n; i >= 1; i--)
    {
        printf("%d\n",i);
    }
    return 0;
    
}
