#include <stdio.h>

// Function for Matrix Addition
void addMatrix(int a[10][10], int b[10][10], int r, int c)
{
    int sum[10][10];

    printf("\nMatrix Addition Result:\n");
    
	int i,j;         
	                                            
    for( i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

// Function for Matrix Multiplication
void multiplyMatrix(int a[10][10], int b[10][10], int r1, int c1, int r2, int c2)
{
    int mul[10][10], sum;

    printf("\nMatrix Multiplication Result:\n");
    
    int i,j;

    for(i=0; i<r1; i++)
    {
        for( j=0; j<c2; j++)
        {
            sum = 0;
            
            int k;

            for( k=0; k<c1; k++)
            {
                sum = sum + a[i][k] * b[k][j];
            }

            mul[i][j] = sum;
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }
}

// Function for Transpose
void transposeMatrix(int a[10][10], int r, int c)
{
    printf("\nTranspose Matrix:\n");
    
    int i,j;

    for( i=0; i<c; i++)
    {
        for(j=0; j<r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int a[10][10], b[10][10];
    int r1, c1, r2, c2;
    int choice;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter elements of Matrix A:\n");
    
    int i,j;

    for( i=0; i<r1; i++)
    {
        for(j=0; j<c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d%d", &r2, &c2);

    printf("Enter elements of Matrix B:\n");

    for(i=0; i<r2; i++)
    {
        for( j=0; j<c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    printf("\n1. Addition");
    printf("\n2. Multiplication");
    printf("\n3. Transpose");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            if(r1 == r2 && c1 == c2)
                addMatrix(a, b, r1, c1);
            else
                printf("Addition not possible!");
            break;

        case 2:
            if(c1 == r2)
                multiplyMatrix(a, b, r1, c1, r2, c2);
            else
                printf("Multiplication not possible!");
            break;

        case 3:
            transposeMatrix(a, r1, c1);
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}
