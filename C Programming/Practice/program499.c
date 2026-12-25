#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node*next;

}NODE ,*PNODE,**PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn=NULL;
    newn =(PNODE)malloc(sizeof(NODE));
    newn->data=iNo;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first=newn;

    }
    else
    {
        newn->next=*first;
        *first=newn;


    }

}
void InsertLast(PPNODE first, int iNo)
{
    PNODE newn=NULL;
    PNODE temp=NULL;

    newn =(PNODE)malloc(sizeof(NODE));
    newn->data=iNo;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first = newn;

    }
    else
    {
        temp=*first;
        while(temp->next!=NULL);
        {
            temp=temp->next;

        }
        temp->next=newn;



    }
    
}

void DeleteFirst(PPNODE first )
{
    PNODE temp=NULL;

    if(*first==NULL)      //If LL is empty
    {
        return;


    }
    else if((*first)->next==NULL)             //If LL contains 1 node
    {
        free(*first);
        *first=NULL;

    }  
    else{  
        temp=*first;
        *first=(*first)->next;
        free(temp) ;


                                       //If LL contains more than 1 node

    } 

}
void DeleteLast(PPNODE first )
{
    PNODE temp= NULL;
    if(*first==NULL)      //If LL is empty
    {
        return;


    }
    else if((*first)->next==NULL)             //If LL contains 1 node
    {
        free(*first);
        *first=NULL;

    }
    else{
        temp=*first;
        while(temp->next->next!=NULL)
        {
            temp=temp->next;

        }
        free(temp->next);
        temp->next=NULL;
                                         //If LL contains more than 1 node

    } 

}

void Display(PNODE first )
{
    printf("Elements of the linked list are:\n");
    while(first!=NULL)
    {
        printf("| %d | -> ",first->data);
        first=first->next;

    }
    printf("NULL\n");

}
int Count(PNODE first )
{
    int iCount=0;
    while(first!=NULL)
    {
        iCount++;
       
        first=first->next;
    }
    return iCount++;

}
void InsertAtPos(PPNODE first, int iNo, int iPos)
{

}

void DeletetAtPos(PPNODE first,  int iPos)
{

}



int main(){

    PNODE head=NULL;
    int iRet=0;

    InsertFirst(&head,51); //if condition
    InsertFirst(&head,21); //else
    InsertFirst(&head,11); //else

    Display(head);
    iRet=Count(head);
    printf("Number of nodes are:%d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);
    iRet=Count(head);
    printf("Number of nodes are:%d\n",iRet);

    DeleteFirst(&head);

    Display(head);
    iRet=Count(head);
    printf("Number of nodes are:%d\n",iRet);

    DeleteLast(&head);

    Display(head);
    iRet=Count(head);
    printf("Number of nodes are:%d\n",iRet);


    



    return EXIT_SUCCESS;

}