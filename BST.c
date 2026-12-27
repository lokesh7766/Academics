#include <stdio.h>
#include <stdlib.h>
struct BST
{
    /* data */
    struct BST *lchild,*rchild;
    int data;
};
 typedef struct BST *NODE;
 NODE root = NULL;
 void insert(NODE);
 void preorde(NODE);
 void inorder(NODE);
 void postorder(NODE);
 int main(){
int ch = 1;
int ele ;
int ans;
while(ch)
{
    printf("\nEnter your choice\n");
    printf("1.insert Node  2.tree traversals  3.exit\n");
    scanf("%d",&ch);
switch (ch)
{
case 1:
do
{

    
    /* code */
} while (ans);

    /* code */
    break;

default:
    break;
}



}




    return 0;
 }