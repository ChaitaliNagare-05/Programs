#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)



struct node{
    int data;   //4
    struct node*next; //8


};                    //12 total byte
int main()
{

    struct node obj;
    printf("%d\n",sizeof(obj));






    return EXIT_SUCCESS;
}

//output 4 bytes for integer