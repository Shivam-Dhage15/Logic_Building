// input 5
//output 1*2*3*4*5 = 120

#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    int iCnt = 0;

    int iSum = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++) 
    {

    iSum = iSum * iCnt;
    }

    return iSum;
}

int main()
{
    int iValue = 0;

    int iRet = 0;

    printf("Enter the Frequency :\n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);
    printf("Multiplication is %d\n",iRet);

    return EXIT_SUCCESS;
}
