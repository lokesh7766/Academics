#include <stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX 10
char PQ[MAX][100];
int front = 0;
int rear = -1;
void add_PQ(){
char job[100];
if (rear == MAX - 1 )
{
    /* code */
    printf("job quequee is full");

}
else
{
   printf("Enter the job Name\n");
scanf(" %[^\n]", job);
    rear = rear + 1;
    strcmp(PQ[rear], job);
     printf("%s job added successfully\n", job);

}



};
void delete_PQ(){
      char job[100];

    if(front > rear)
    {
        printf("Printer is Empty..No jobs to delete\n");
    }
    else
    {
        strcmp(job,PQ[front]);
        printf("job deleted successfully \n");
        front = front + 1;
    }
    
};
void display(){

     if(front > rear)
    {
        printf("Printer Queue is Empty\n");
    }
    else
    {
        printf("The following are the pending jobs:\n");
        for (int i = front; i <= rear; i++)
        {
            printf("%s\n",PQ[i]);
            printf("pending jobs are %d", rear - front +1);
            /* code */
        }
        
    }
};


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

