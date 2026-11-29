#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int countVowelsX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(
            (*str == 'A') || (*str == 'E') || (*str == 'I') ||(*str == 'O') ||(*str == 'U') ||
            (*str == 'a') || (*str == 'e') || (*str == 'i') ||(*str == 'o') ||(*str == 'u')
        )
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

    iRet = countVowelsX(Arr);

    printf("occurs of vowels in string is : %d times\n", iRet);
    
    return EXIT_SUCCESS;
}