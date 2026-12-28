#include<stdio.h>
#include<math.h>
#include<stdlib.h>
struct node 
{
    int  coef,expo;
    struct node next*;
    /* data */
};
typedef struct node *NODE;

NODE insert(NODE,int exp1,int coef1){

    NODE p,q;
    p = (NODE)malloc(sizeof(struct node ));
    p->expo = exp1;
    p->coef = coef1;
    p->next = NULL;

    if (head == NULL)
    {
        head = p;
    head->next = head;
    return
        /* code */
    }
    
    

};
NODE create();
NODE add(NODE,NODE);
int eval(NODE);
void display(NODE);
