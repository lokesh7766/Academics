#include <stdio.h>
#include <stdlib.h>
struct sparsematrix
{
    /* data */
    int row;
    int col;
    int value;
};
typedef struct sparsematrix MATRIX;

void readMatrix(MATRIX a[])
{
    int m, n, i, j, item;
    int k = 1;
    printf("enter  m and n ");
    scanf("%d", &m);
    scanf("%d", &n);
    a[0].row = m;
    a[0].col = m;

    for (i = 0; i < m; i++)

    {
        for (j = 0; j < n; j++)
        {

            scanf("item %d", &item);
            if (item != 0)
            {
                a[k].row = m;
                a[k].col = n;
                a[k].value = item;
                k++;
            }
        }
    }
}
int main()
{

    MATRIX a[100], b[100], c[500], t[100];
    printf("\nENTER MATRIX A\n");
    readMatrix(a);

    printf("\nENTER MATRIX B\n");
    readMatrix(b);
    add(a, b, c);

    transpose(a, t);

    return 0;
}