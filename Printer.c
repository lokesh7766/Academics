#include<stdio.h>
#include<stdlib.h>
#define    MAX 20
#include <string.h>
char PQ[MAX][100];
int front =0;
int rear = -1;

void add_PQ();
void delete_PQ();
void display();
int main(){
    int ch = 1 ;
    while(ch)
    {printf("\n Enter your choice\n");
		printf("1.Add print job\n2. delete print job\n3.Display\n4.Exit\n");
		scanf("%d",&ch);

        /* code */switch(ch)
		{
			case 1:add_PQ();
				break;
			case 2:delete_PQ();
				break;
			case 3:display();
				break;
			case 4: exit(0);
				break;
        default: printf("Invalid Options.!(Enter options between 1 to 4..\n");
				break;
		}

    }
    return 0 ;

}
void add_PQ(){
    char job[100];
    if(rear >= MAX-1){
        printf("printer is full ");

    }
    else{
printf("enter the job");
scanf("%s" ,  job);
rear = rear + 1;

strcpy(PQ[rear], job);
printf("job  added succesfully");

    }
}
 void delete_PQ(){
    char job[100];
    if(front > rear){
        printf("printer is empty");
        
    }else{
strcpy(job,PQ[front]);
printf("job  deleted");
front = front + 1;


    }
 }
 void display()
{
	if(front>rear)
	{
		printf("Printer is Empty/underflow...No jobs to display\n");
	}
	else
	{
		printf("The following are the jobs pending in printer");
		for(int i=front;i<=rear;i++)
		{
            printf("%s\n",PQ[i]);
		}
	}
}
