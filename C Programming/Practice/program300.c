#include<stdio.h>
<<<<<<< HEAD
#include<stdlib.h>

int main(){

     int No1=0xad56;
     int No2=0xad77;

     int Ans=0;

     Ans=No1&No2;

    
    printf("%d\n",No1); // ~15


    
    

   






    return EXIT_SUCCESS;

=======
void strrevX(char *str)
{
    char *start = NULL;
    char *end = NULL;
    start = str;
    char temp = '\0';
    while(*str != '\0')
    {
        str++;
    }
    str--;      //to remove space
    end = start;
    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}
int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^\n]s", Arr);

    strrevX(Arr);

    printf("Updated string is : %c\n", Arr);

    return 0;
>>>>>>> 382ff340b22ffa33dbb48b23171175763e56b5aa
}