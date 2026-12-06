#include <stdio.h>

int main(void)
{
    int i;

    printf("Using continue (skip multiples of 3):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i % 3 == 0)
            continue;
        printf("%d ", i);
    }

    printf("\n\nUsing break (stop at 7):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 7)
            break;
        printf("%d ", i);
    }

    printf("\n\nUsing goto (jump out at 5):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            goto done;
        printf("%d ", i);
    }
done:
    printf("\nLoop exited using goto.\n");
    return 0;
}
