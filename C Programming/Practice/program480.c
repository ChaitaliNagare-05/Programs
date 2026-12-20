#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)



struct node{
    int data;  
    struct node*next;


};                    
int main()
{

    struct node obj;
    struct node*p=NULL;
    struct node**q;

    obj.data=11;
    obj.next=NULL;

    p=&obj;
    q=&p;



    
    return EXIT_SUCCESS;
}
