#include <stdio.h>

void addMatrix(int a[10][10], int b[10][10], int rows, int cols)
{
    int sum[10][10];

    printf("\nMatrix Addition Result:\n");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

void transposeMatrix(int a[10][10], int rows, int cols)
{
    printf("\nTranspose of Matrix:\n");

    for(int i = 0; i < cols; i++)
    {
        for(int j = 0; j < rows; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

void multiplyMatrix(int a[10][10], int b[10][10], int r1, int c1, int c2)
{
    int result[10][10];

    printf("\nMatrix Multiplication Result:\n");

    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for(int k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }

            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int a[10][10], b[10][10];
    int rows, cols;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("\nEnter elements of First Matrix:\n");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter elements of Second Matrix:\n");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    addMatrix(a, b, rows, cols);

    transposeMatrix(a, rows, cols);

    multiplyMatrix(a, b, rows, cols, cols);

    return 0;
}