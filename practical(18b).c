#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
    {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);
    return 0;
}
