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
    // Arithmatic aobj1(10.532,11.332);
    // Arithmatic aobj2(20.532,21.432);
    

    // cout<<aobj1.Addition()<<"\n";
    // cout<<aobj2.Addition()<<"\n";

    // cout<<aobj1.Substraction()<<"\n";
    // cout<<aobj2.Substraction()<<"\n";
    
    return EXIT_SUCCESS ;
}