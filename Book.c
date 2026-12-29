#include <stdio.h>
#include <stdlib.h>
struct Library
{
    int Book_ID;
    char Author[100];
    char Title[100];
    int price;
    int Avail_status;

    /* data */
};
int n = 0;
int tot_elements;
struct Library *p;
void create();
void Add();
void Display();
void search();
void issue();
void return_book();

int main()
{
    int ch = 1;
    while (ch)
    {
        printf("Enter the choice\n");
        printf("1.create 2. Add Books  3.Display Book records\t");
        printf("4.search Book by BookID  5. Issue a Book\t");
        printf("6. return a Book 7.Exit\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            create();
            break;
        case 2:
            Add();
            break;
        case 3:
            Display();
            break;
        case 4:
            search();
            break;
        case 5:
            issue();
            break;
        case 6:
            return_book();
            break;
        case 7:
            exit(0);
            break;
        default:
            printf("Invalid: Please Entert the valid options\n");
            break;
        }

        /* code */
    }

    return 0;
}

void create()
{
    printf("Enter the number of record to create\n");
    scanf("%d", &n);
    p = (struct Library *)malloc(n * sizeof(struct Library));
    for (int i = 0; i < n; i++)
    {
        printf("Enter the %d record\tBook_ID,Title,Author,price,Avail_status ", (i + 1));
        scanf("%d%s%s%d%d", &(p + i)->Book_ID, (p + i)->Title, (p + i)->Author,
              &(p + i)->price, &(p + i)->Avail_status);
        tot_elements++;
    }
}
void add()
{

    int x;
    printf("Enter the number of records to add\n");
    scanf("%d", &x);
    x = x + tot_elements;
    for (int i = tot_elements; i < tot_elements; i++)
    {

        printf("Enter the %d record\tBook_ID,Title,Author,price,Avail_status ", (i + 1));
        scanf("%d%s%s%d%d", &(p + i)->Book_ID, (p + i)->Title, (p + i)->Author, &(p + i)->price,
              &(p + i)->Avail_status);
        tot_elements++;
    }
}
void display()
{

    printf("Book Details are \n");
    for (int i = 0; i < tot_elements; i++)
    {
        printf("%d\t%s\t%s\t%d\t%d\n", (p + i)->Book_ID, (p + i)->Title, (p + i)->Author, (p + i)->price, (p + i)->Avail_status);
    }
}
void search()
{
    int b_ID;
    int flag = 0;
    printf("Enter the BookId to search\n");
    scanf("%d", &b_ID);
    for (int i = 0; i < tot_elements; i++)
    {
        if ((p + 1)->Book_ID == b_ID)
        {
            printf("Element found at %d position\n", (i + 1));
            printf("%d\t%s\t%s\t%d\t%d\n", (p + i)->Book_ID, (p + i)->Title, (p + i)->Author,
                   (p + i)->price, (p + i)->Avail_status);

            flag = 1;
        }
    }
    if (flag == 0)
    {
        printf("Unsuccessfull search, %d book not found\n", b_ID);
    }
}
void issue()
{
    int b_ID;
    printf("Enter the bookID to issue\n");
    scanf("%d", &b_ID);
    for (int i = 0; i < tot_elements; i++)
    {
        if ((p + i)->Book_ID == b_ID && (p + i)->Avail_status == 1)
        {
            printf("book with %d bookID is issued successfully\n", b_ID);
            (p + i)->Avail_status = 0;
        }
        else if ((p + i)->Book_ID == b_ID && (p + i)->Avail_status == 0)
        {
            printf("book with %d bookID is not in shelf \n", b_ID);
        }
    }
}
void return_book()
{
	int b_ID;
	printf("Enter the bookID to return\n");
	scanf("%d",&b_ID);
	for(int i=0;i<tot_elements;i++)
	{
		if((p+i)->Book_ID==b_ID &&(p+i)->Avail_status==0)
		{
			printf("book with %d bookID is returned successfully\n",b_ID);
			(p+i)->Avail_status=1;
		}
		else if((p+i)->Book_ID==b_ID && (p+i)->Avail_status==1)
		{
			printf("book with %d bookID is in shelf \n",b_ID);
		}
	}
}

