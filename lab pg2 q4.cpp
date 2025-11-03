#include<stdio.h>

int main()
{
    char str[100];

    printf("Enter string: ");
    scanf("%[^\n]", str);

    printf("Input: %s",str);

    for (int i = 0; i < 100; i++)
    {
        char ch;

        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] += 32;
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] -= 32;
        }
    }

    printf("\nOutput: %s", str);

    return 0;
}
