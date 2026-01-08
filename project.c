#include <stdio.h>

/* Function to scan the matrix and find danger zones */
void detectDangerZones(int arr[50][50], int rows, int cols)
{
    int i, j;

    printf("\nDanger Zone Positions:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            /* Check if the current cell is a danger zone */
            if (arr[i][j] == 1)
            {
                printf("Danger Zone found at Row = %d, Column = %d\n", i, j);
            }
        }
    }
}

int main()
{
    int rows, cols;
    int matrix[50][50];
    int i, j;

    /* Step 1: Input number of rows and columns */
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    /* Step 2: Input matrix elements */
    printf("Enter the matrix elements (0 for Safe Zone, 1 for Danger Zone):\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    /* Step 3: Call function to detect danger zones */
    detectDangerZones(matrix, rows, cols);

    return 0;
}
