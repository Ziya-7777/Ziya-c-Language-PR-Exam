#include<stdio.h>

int main()
{
    int size,small;

    printf("Enter array's size: ");
    scanf("%d",&size);

    int a[size];

    printf("Enter array's elements: \n");
    for(int i=0;i<size;i++)
    {
        printf("a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    small = a[0];
    for(int i=0;i<size;i++)
    {
        if(a[i]<small)
        {
            small=a[i];
        }
    }

    printf("\nSmallest Element: %d",small);

    return 0;
}