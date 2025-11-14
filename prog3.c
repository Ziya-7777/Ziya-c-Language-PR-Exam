#include <stdio.h>

int reverse(int num) 
{
    int a, b, c;

    a = num / 100;         
    b = (num / 10) % 10;   
    c = num % 10;         

    return (c * 100) + (b * 10) + a;
}

int main() 
{
    int num;

    printf("\n");

    printf("Enter a three-digit number: ");
    scanf("%d", &num);

    if (num < 100 || num > 999) {
        printf("\nInvalid input!.");
        return 0;
    }

    int rev = reverse(num);

    printf("\nReversed number = %d", rev);

    return 0;
}
