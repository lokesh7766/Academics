#include <stdio.h>
#include <stdlib.h>
struct BST
{
    /* data */
    struct BST *lchild, *rchild;
    int data;
};
typedef struct BST *NODE;
NODE root = NULL;
void insert(NODE);
void preorder(NODE root)
{
    if (root != NULL)
    {
        printf("%d\t", root->data);
        preorder(root->lchild);
        preorder(root->rchild);
    }
};
void inorder(NODE root){


    if(root != NULL){

inorder(root->lchild);
printf("%d\t",root->data);
inorder(root->rchild);



    }
};
void postorder(NODE  root ){
     if(root!=NULL)
    {
        postorder(root->lchild);
        postorder(root->rchild);
        printf("%d\t",root->data);
    }
};
int main()
{
    int ch = 1;
    int ele;
    int ans;
    while (ch)
    {
        printf("\nEnter your choice\n");
        printf("1.insert Node  2.tree traversals  3.exit\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            do
            {


                /* code */
            } while (ans);

            /* code */
            break;
            case 2 :
            printf("Preorder traversal for the given BST is\n");
    preorder(root);

    printf("\nInorder traversal for the given BST is\n");
    inorder(root);

    printf("\nPostorder traversal for the given BST is\n");
    postorder(root);

    break;
        default:
        printf("invalid choice");
            break;
        }
    }

    return 0;
}