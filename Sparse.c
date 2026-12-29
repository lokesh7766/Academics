
#include <stdio.h>
#include <stdlib.h>

struct sparsematrix
{
    int row;
    int col;
    int value;
};

typedef struct sparsematrix MATRIX;

// Function prototypes
void readMatrix(MATRIX a[]);
void add(MATRIX a[], MATRIX b[], MATRIX c[]);
void transpose(MATRIX a[], MATRIX t[]);

int main()
{
    MATRIX a[100], b[100], c[200], t[100];

    printf("\nENTER MATRIX A\n");
    readMatrix(a);

    printf("\nENTER MATRIX B\n");
    readMatrix(b);

    add(a, b, c);

    transpose(a, t);

    return 0;
}

// Function to read sparse matrix
void readMatrix(MATRIX a[])
{
    int m, n, item, i, j, k = 1;

    printf("Enter number of rows: ");
    scanf("%d", &m);

    printf("Enter number of columns: ");
    scanf("%d", &n);

    a[0].row = m;
    a[0].col = n;

    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &item);

            if(item != 0)
            {
                a[k].row = i;
                a[k].col = j;
                a[k].value = item;
                k++;
            }
        }
    }

    a[0].value = k - 1;

    printf("\nTRIPLET REPRESENTATION\n");

    for(i = 0; i <= a[0].value; i++)
    {
        printf("%d\t%d\t%d\n",
               a[i].row, a[i].col, a[i].value);
    }
}

// Function to add two sparse matrices
void add(MATRIX a[], MATRIX b[], MATRIX c[])
{
    int i = 1, j = 1, k = 1;

    if(a[0].row != b[0].row ||
       a[0].col != b[0].col)
    {
        printf("\nAddition is not possible\n");
        return;
    }

    c[0].row = a[0].row;
    c[0].col = a[0].col;

    while(i <= a[0].value && j <= b[0].value)
    {
        if(a[i].row < b[j].row ||
          (a[i].row == b[j].row &&
           a[i].col < b[j].col))
        {
            c[k++] = a[i++];
        }

        else if(b[j].row < a[i].row ||
               (b[j].row == a[i].row &&
                b[j].col < a[i].col))
        {
            c[k++] = b[j++];
        }

        else
        {
            c[k].row = a[i].row;
            c[k].col = a[i].col;
            c[k].value = a[i].value + b[j].value;

            if(c[k].value != 0)
                k++;

            i++;
            j++;
        }
    }

    while(i <= a[0].value)
        c[k++] = a[i++];

    while(j <= b[0].value)
        c[k++] = b[j++];

    c[0].value = k - 1;

    printf("\nADDITION RESULT\n");

    for(i = 0; i <= c[0].value; i++)
    {
        printf("%d\t%d\t%d\n",
               c[i].row, c[i].col, c[i].value);
    }
}

// Function to find transpose
void transpose(MATRIX a[], MATRIX t[])
{
    int i, j, k = 1;

    t[0].row = a[0].col;
    t[0].col = a[0].row;

    for(i = 0; i < a[0].col; i++)
    {
        for(j = 1; j <= a[0].value; j++)
        {
            if(a[j].col == i)
            {
                t[k].row = a[j].col;
                t[k].col = a[j].row;
                t[k].value = a[j].value;
                k++;
            }
        }
    }

    t[0].value = k - 1;

    printf("\nTRANSPOSE RESULT\n");

    for(i = 0; i <= t[0].value; i++)
    {
        printf("%d\t%d\t%d\n",
               t[i].row, t[i].col, t[i].value);
    }
}
