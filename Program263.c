// Problem Based on String

// $    %   #   &   *

#include<stdio.h>
#include<stdlib.h>

void CountFrequencyX(char *str)
{
    int iCountSmall = 0, iCountCapital = 0, iCountDigit = 0, iCountSpecial = 0;

    while(*str != 0)
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            iCountCapital++;
        }
        else if((*str >= 'a') && (*str <= 'z'))
        {
            iCountSmall++;
        }
        else if((*str >= '0') && (*str <= '9'))  
        {
            iCountDigit++;
        }
        else
        {
            iCountSpecial++;
        }

        str++;
    }
    printf("frequency of capital letters : %d\n",iCountCapital);
    printf("frequency of small letters : %d\n",iCountSmall);
    printf("frequency of digits : %d\n",iCountDigit);
    printf("frequency of special symbol : %d\n",iCountSpecial);

}

int main()
{
    char Arr[100] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    CountFrequencyX(Arr);


    return EXIT_SUCCESS;
}