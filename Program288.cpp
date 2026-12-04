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
Arithmatic <T> :: Arithmatic(T a , T b)
{
    no1 = a;
    no2 = b;
}

template<class T>
T Arithmatic <T> :: Addition()
{
    T Ans;

    Ans = no1 + no2;

    return Ans;
}

template<class T>
T Arithmatic <T> :: Substraction()
{
    T Ans;

    Ans = no1 - no2;

    return Ans;
}

int main()
{
    Arithmatic <int> *aobj = new Arithmatic <int> (11,10);      //allocate memory

    cout<<aobj->Addition()<<endl;       //use memory

    delete aobj;        //deallocate memory

    return EXIT_SUCCESS ;
}