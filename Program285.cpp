#include<iostream>
using namespace std;

class Arithmatic
{
    public:
        double no1;
        double no2;
        
        Arithmatic(double a , double b);
        double Addition();
        double Substraction();
        
};

Arithmatic :: Arithmatic(double a , double b)
{
    no1 = a;
    no2 = b;
}

double Arithmatic :: Addition()
{
    double Ans;

    Ans = no1 + no2;

    return Ans;
}

double Arithmatic :: Substraction()
{
    double Ans;

    Ans = no1 - no2;

    return Ans;
}


int main()
{
    Arithmatic aobj1(10.532,11.332);
    Arithmatic aobj2(20.532,21.432);
    

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    cout<<aobj1.Substraction()<<"\n";
    cout<<aobj2.Substraction()<<"\n";
    
    return EXIT_SUCCESS ;
}