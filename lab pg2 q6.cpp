#include<stdio.h>
#include <string.h>

int main()
{
    char str[50];
    int vowels = 0, consonant = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    for (int i = 0; i < strlen(str); i++)
    {
        char ch = str[i];

        if (ch >= 'A' && ch <= 'Z')
        {
            // to make character and lowercase
            ch = ch + 32;
        }

        // it will count only alphabets
        if (ch >= 'a' && ch <= 'z')
        {
            if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
            {
                vowels++;
            }
            else
            {
                consonant++;
            }
        }
    }

    printf("Entered String: %s\n",str);
    printf("Vowels: %d\n",vowels);
    printf("Consonant: %d\n",consonant);

    return 0;
}
