#include<iostream>
using namespace std;

template<class T>

class Arithmatic
{
    public:
        T no1;
        T no2;

        Arithmatic(T a , T b)
        {
            no1 = a;
            no2 = b;
        }

        T Addition()
        {
            T Ans;

            Ans = no1 + no2;

            return Ans;
        }

        T Substraction()
        {
            T Ans;

            Ans = no1 - no2;

            return Ans;
        }
};

int main()
{
    Arithmatic <int> aobj1(10,11);
    Arithmatic <float> aobj2(10.532f,11.332f);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    return EXIT_SUCCESS ;
}