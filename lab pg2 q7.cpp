#include<stdio.h>

int main()
{
    int arr[10];
    int new_array[10] = {0};

    for (int i = 0; i < 10; i++)
    {
        printf("Enter number %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        if (new_array[arr[i]] == 0)
        {
            new_array[arr[i]] = 1;
        }
        else
        {
            arr[i] = -1;
        }
    }

    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
