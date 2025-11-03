#include<stdio.h>

int main()
{
    int num_of_rows1, num_of_cols1;
    int num_of_rows2, num_of_cols2;

    printf("Enter the number of rows (max size is 3) of the matrix 1: ");
    scanf("%d", &num_of_rows1);
    printf("Enter the number of columns (max size is 3) of the matrix 1: ");
    scanf("%d", &num_of_cols1);
    printf("Enter the number of rows (max size is 3) of the matrix 2: ");
    scanf("%d", &num_of_rows2);
    printf("Enter the number of columns (max size is 3) of the matrix 2: ");
    scanf("%d", &num_of_cols2);

    int mat1[num_of_rows1][num_of_cols1];
    int mat2[num_of_rows2][num_of_cols2];
    int product[num_of_rows1][num_of_cols2];

    if (num_of_cols1 == num_of_rows2)
    {
        printf("Enter the Elements for Matrix 1:\n");

        for (int row = 0; row < num_of_rows1; row++)
        {
            for (int col = 0; col < num_of_cols1; col++)
            {
                printf("Enter the element of matrix A[%d][%d]: ", row, col);
                scanf("%d", &mat1[row][col]);
            }
        }

        printf("Enter the Elements for Matrix 2:\n");

        for (int row = 0; row < num_of_rows2; row++)
        {
            for (int col = 0; col < num_of_cols2; col++)
            {
                printf("Enter the element of matrix B[%d][%d]: ", row, col);
                scanf("%d", &mat2[row][col]);
            }
        }

        printf("Matrix 1:\n");

        for (int row = 0; row < num_of_rows1; row++)
        {
            for (int col = 0; col < num_of_cols1; col++)
            {
                printf("%d\t", mat1[row][col]);
            }
            printf("\n");
        }

        printf("Matrix 2:\n");

        for (int row = 0; row < num_of_rows2; row++)
        {
            for (int col = 0; col < num_of_cols2; col++)
            {
                printf("%d\t", mat2[row][col]);
            }
            printf("\n");
        }

        for (int row = 0; row < num_of_rows1; row++)
        {
            for (int col = 0; col < num_of_cols2; col++)
            {
                product[row][col] = 0;
                for (int k = 0; k < num_of_rows1; k++)
                {
                    product[row][col] += mat1[row][k] * mat2[k][col];
                }
            }
        }

        printf("The product of the given matrix is: \n");

        for (int row = 0; row < num_of_rows1; row++)
        {
            for (int col = 0; col < num_of_cols2; col++)
            {
                printf("%d\t", product[row][col]);
            }
            printf("\n");
        }
    }

    else
    {
        printf("Multiplication can be done as the Number of Columns of Matrix 1 are not equal to Number of Rows of Matrix 2.");
    }

    return 0;
}
