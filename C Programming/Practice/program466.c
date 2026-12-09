#include<stdio.h>
#include<stdlib.h>

// Input : 4
// Output : 10  (1+2+3+4)

int Addition(int iNo) //4 input
{
    int iCnt = 0;
    int iSum = 0;

    iCnt = 1;

    while(iCnt <= iNo)
    {
        iSum = iSum + iCnt;
        iCnt++;
    }

    return iSum; //isum=10 addition
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the frequency : \n");
    scanf("%d",&iValue);

    iRet = Addition(iValue);

    printf("Addition is : %d\n",iRet);
    
    return EXIT_SUCCESS;
}