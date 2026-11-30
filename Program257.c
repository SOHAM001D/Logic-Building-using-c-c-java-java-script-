#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int countsmallX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%[^'\n']s", Arr);

    iRet = countsmallX(Arr);

    printf("Frequency of small letters is : %d times\n", iRet);
    
    return EXIT_SUCCESS;
}