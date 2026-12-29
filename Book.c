#include <stdio.h>
#include <stdlib.h>
struct Book
{
    int Book_ID;
    char Title[30];
    char Author[30];
    float price;
    int status; 
    /* data */
};
struct Book *p = NULL ;
int n = 0;
void create(void)     { printf("create\n"); }
void display(void)    { printf("display\n"); }
void search(void)     { printf("search\n"); }
void issueBook(void)  { printf("issue\n"); }
void returnBook(void) { printf("return\n"); }
int main(){

    
}