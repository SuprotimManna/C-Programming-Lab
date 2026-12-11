// Write a C Program to perform Insertion Sort //

#include<stdio.h>
int main()
{
	int i, j, key, n;
	printf("Enter the size of the array:");
	scanf("%d",&n);
	int a[n];
	printf("Enter the elements of the array:");
	for(i=0; i<n; i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1; i<n; i++)
	{
		key=a[i];
		j=i-1;
		while(j>=0 && a[j]>key)
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	printf("Array in Ascending Order:\n");
	for(i=0; i<n; i++)
	{
		printf("%d",a[i]);
	}
	return 0;
}
