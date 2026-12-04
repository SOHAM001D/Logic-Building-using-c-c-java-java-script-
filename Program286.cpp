#include<iostream>
using namespace std;

template<class T>

class Arithmatic
{
    public:
        T no1;
        T no2;

        Arithmatic(T a , T b);
        T Addition();
        T Substraction();
};

template<class T>
Arithmatic :: Arithmatic(T a , T b)     //error
{
    no1 = a;
    no2 = b;
}

template<class T>
T Arithmatic :: Addition()      //error
{
    T Ans;

    Ans = no1 + no2;

    return Ans;
}

template<class T>
T Arithmatic :: Substraction()      //error
{
    T Ans;

    Ans = no1 - no2;

    return Ans;
}

int main()
{
    Arithmatic <int> *aobj = new Arithmatic <int> (11,10);

    cout<<aobj->Addition()<<endl;

    return EXIT_SUCCESS ;
}