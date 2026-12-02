#include<iostream>
using namespace std;

class Arithmatic
{
    public:
        float no1;
        float no2;

        Arithmatic(float a , float b)
        {
            no1 = a;
            no2 = b;
        }

        float Addition()
        {
            float Ans;

            Ans = no1 + no2;

            return Ans;
        }
};

int main()
{
    Arithmatic aobj1(10.5f,11.3f);
    Arithmatic aobj2(20.5f,21.4f);                                                                              

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";
    
    return EXIT_SUCCESS ;
}