// Write A C program to find the sum of even-indexed and odd-indexed elements separately. //


#include <stdio.h>

int main()
{
    int a[100], n, i;
    int evenSum = 0, oddSum = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(i % 2 == 0)
        {
            evenSum = evenSum + a[i];
        }
        else
        {
            oddSum = oddSum + a[i];
        }
    }

    printf("Sum of even-indexed elements = %d\n", evenSum);
    printf("Sum of odd-indexed elements = %d\n", oddSum);

    return 0;
}


