#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
    {
        switch (num)
        {
        case 65:
        case 69:
        case 73:
        case 79:
        case 85:
        case 97:
        case 101:
        case 105:
        case 111:
        case 117:
            printf("The number is vowel.");
            break;
        default:
            if (num < 65 || num > 122)
            {
                printf("Number entered is not a consonant.");
            }
            else
            {
                printf("Number entered is a consonant.");
            }
        }
    }
    else
    {
        printf("Number entered is negative.");
    }

    return 0;
}