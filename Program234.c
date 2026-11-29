#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[100];

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);         //%[^'\n']s : wait until user press enters button

    printf("String is : %s\n", Arr);
    
    return EXIT_SUCCESS;
}