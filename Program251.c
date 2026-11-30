#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int countSpaceX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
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

    iRet = countSpaceX(Arr);

    printf("Spaces in the string is : %d times\n", iRet);
    
    return EXIT_SUCCESS;
}