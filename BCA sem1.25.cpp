/* Write a C program to read multiple positive and negative elements into an array and separate the positive and negative elements. 
Display all the positive elements first followed by the negative elements, without using any sorting method or user definrd functions.*/


#include <stdio.h>

int main()
{
    int a[100], n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Positive elements: ");
    for(i = 0; i < n; i++)
    {
        if(a[i] > 0)
        {
            printf("%d ", a[i]);
        }
    }

    printf("\nNegative elements: ");
    for(i = 0; i < n; i++)
    {
        if(a[i] < 0)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}

