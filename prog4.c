#include<stdio.h>

int main()
{
    int size;

    printf("Enter array size: ");
    scanf("%d",&size);

    int a[size];
    int *p[size];

    p[size]= &a[size];

    printf("Enter array elements: \n");
    for(int i=0;i<size;i++)
    {
        printf("a[%d]: ",i);
        scanf("%d",&a[i]);

        p[i] = &a[i];
    }

    for(int i=0;i<size;i++)
    {
        (*p[i]) = (*p[i]) * (*p[i]);
    }

    printf("\nSquare of array elements: \n");
    for(int i=0;i<size;i++)
    {
        printf("%d ",*p[i]);
    }

    return 0;
}