#include<stdio.h>
#include<stdlib.h>

void countFrequencyX(char *str)
{
    int iCountSmall = 0, iCountCap = 0, iCountDigit = 0, iCountSpecial = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCountSmall++;
        }
        else if (*str >= 'A' && *str <= 'Z')
        {
            iCountCap++;
        }
        else if(*str >= '0' && *str <= '9')           //Isssue solved
        {
            iCountDigit++;
        }
        else
        {
            iCountSpecial++;
        }
        str++;  
    }

    printf("total number of small letters is : %d times\n", iCountSmall);
    printf("total number of Capital letters is : %d times\n", iCountCap);;
    printf("total number of digits is : %d times\n", iCountDigit);
    printf("total number of Special symbols is : %d times\n", iCountSpecial);
}

int main()
{
    char Arr[100] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);

    countFrequencyX(Arr);

    return EXIT_SUCCESS;
}