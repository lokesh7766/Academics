#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int top = -1;
int stack[MAX];
void push(){
    int ele;
if (top == MAX)
{
    printf("stack overflow");

}
else{

    printf("enter element ");
    scanf("%d" , &ele);
    top = top + 1 ;
    stack[top] = ele;

}

};
void pop(){

    int ele;

         ele = stack[top];
    printf("item to be popped %d", ele);

    top = top - 1;

};
void display(){

    if(top == -1 ){
        printf("stack underflow ");

    }
    else{

        printf("displaying all elements");
        for (int i = top ; i >= 0; i--)
        {
            printf("%d", stack[i]);
            /* code */
        }
        
    }
};
int main(){

    int ch = 1;
    while (ch )
    {
        printf("enter ur choice\n ");
        printf("1.push , 2.pop , 3.display , 4. exit ");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1:
            push();/* code */
            break;
        case 2:
            pop();/* code */
            break;
        case 3:
        display();/* code */
            break;
            case 4: 
            exit(0);
            break;
        
        default:
        printf("invalid syntax");
            break;
        }
    }
    
return 0;  
}