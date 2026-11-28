#include <stdio.h>

int add(int x, int y, int *carry)
{
    int sum = x + y + *carry;

    if (sum == 2)
    {
        *carry = 1;
        return 0;
    }
    else if (sum == 3)
    {
        *carry = 1;
        return 1;
    }
    else
    {
        *carry = 0;
        return sum;
    }
}

int main()
{
    int size, i, c = 0;

    printf("Enter size of arrays: ");
    scanf("%d", &size);

    int a[size], b[size], sum[size];
    int wrapped[size], chksum[size];

    printf("Enter elements for a[]: ");
    for (i = 0; i < size; i++)
        scanf("%d", &a[i]);

    printf("Enter elements for b[]: ");
    for (i = 0; i < size; i++)
        scanf("%d", &b[i]);

    // Binary addition
    for (i = size - 1; i >= 0; i--)
        sum[i] = add(a[i], b[i], &c);

    printf("\nSum: ");
    if (c == 1)
        printf("1");

    for (i = 0; i < size; i++)
        printf("%d", sum[i]);

    // Copy sum into wrapped array
    // Copy sum into wrapped array
    for (i = 0; i < size; i++)
        wrapped[i] = sum[i];

    // Add end-around carry
    int carry = c;

    while (carry == 1)
    {

        for (i = size - 1; i >= 0; i--)
            wrapped[i] = add(wrapped[i], 0, &carry);
    }

    printf("\nWrapped sum: ");
    for (i = 0; i < size; i++)
        printf("%d", wrapped[i]);
    // Calculate checksum
    printf("\nChecksum: ");
    for (i = 0; i < size; i++)
    {
        if (wrapped[i] == 0)
            chksum[i] = 1;
        else
            chksum[i] = 0;

        printf("%d", chksum[i]);
    }

    return 0;
}