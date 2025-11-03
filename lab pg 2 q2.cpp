#include <stdio.h>

int main()
{
    int arr[10], inp, count=0;

    for (int i = 0; i < 10; i++)
    {
        printf("Enter Element %d: ",i+1);
        scanf("%d", &arr[i]);
    }

    printf("Enter a number to search: ");
    scanf("%d", &inp);

    for (int i = 0; i < 10; i++)
    {
        if (arr[i] == inp) count++;
    }

    if (count > 0)
    {
        printf("Number %d occurred %d Times!", inp, count);
    }
    else
    {
        printf("Number not found");
    }

    return 0;
}
