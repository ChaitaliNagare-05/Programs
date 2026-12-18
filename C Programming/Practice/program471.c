#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next; //self referncial


};
int main()
{

    struct node obj;
    printf("%d\n",sizeof(obj));






    return EXIT_SUCCESS;
}

//output 4 bytes for integer