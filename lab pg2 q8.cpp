#include<stdio.h>

int main()
{
    char str[100];

    printf("Enter string: ");
    scanf("%[^A-Za-z]", str);

    printf("Entered string: %s",str);

    return 0;
}
