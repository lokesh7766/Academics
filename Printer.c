#include <stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX 10
char PQ[MAX][100];
int front = 0;
int rear = -1;
void add_PQ();
void delete_PQ();
void display();


int main(){
int ch = 1;
while (ch)
{
    /* code */
            printf("\nEnter your choice\n");
        printf("1.Add print job\n");
        printf("2.Delete print job\n");
        printf("3.Display\n");
        printf("4.Exit\n");

        scanf("%d", &ch);
  switch(ch)
        {
            case 1: add_PQ();
                    break;

            case 2: delete_PQ();
                    break;

            case 3: display();
                    break;

            case 4: exit(0);
                    break;

            default:
                printf("Invalid option\n");
        }
    }

    return 0;
}

