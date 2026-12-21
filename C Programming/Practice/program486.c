#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)
//LL Funations = Total 8 Functions


typedef struct node{
    int data;  
    struct node*next;



}NODE,*PNODE,**PNODE;

void InsertFirst(PNODE first, int iNo)
{
    //Logic

}
void InsertLast(PNODE first, int iNo)
{
    //Logic

}
int main()
{
    PNODE head=NULL; //pointer created

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);
    


    
    



    



    
    return EXIT_SUCCESS;
}
