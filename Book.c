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
void create(void);
void display(void);
void search(void);
void issueBook(void);
void returnBook(void);
