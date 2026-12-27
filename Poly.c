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

NODE insert(NODE,int,int);
NODE create();
NODE add(NODE,NODE);
int eval(NODE);
void display(NODE);
