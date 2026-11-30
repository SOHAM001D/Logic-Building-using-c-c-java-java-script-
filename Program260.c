// $ % & # * (Special function)


#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int countSpecialX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if  (*str == '$' || *str == '#' || *str == '*' || *str == '%' || *str == '&')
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

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);

    iRet = countSpecialX(Arr);

    printf("Frequency of special letters is : %d times\n", iRet);
    
    return EXIT_SUCCESS;
}