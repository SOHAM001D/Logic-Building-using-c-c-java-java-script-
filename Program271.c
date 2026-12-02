#include<stdio.h>
#include<stdlib.h>

double Addition3(double No1, double No2)
{
    double Ans;

    Ans = No1 + No2;

    return Ans;
}

float Addition2(float No1, float No2)
{
    float Ans;

    Ans = No1 + No2;

    return Ans;
}

int Addition1(int No1, int No2)
{
    int Ans;

    Ans = No1 + No2;

    return Ans;
}

int main()
{
    int iRet = 0;
    float fRet = 0.0f;
    double dRet = 0.0;

    iRet = Addition1(10,11);
    printf("Addition is %d\n", iRet);

    fRet = Addition2(10.5,11.2);
    printf("Addition is %f\n", iRet);
    
    dRet = Addition3(10.123,11.456);
    printf("Addition is %ld\n", dRet);

    return EXIT_SUCCESS;
}