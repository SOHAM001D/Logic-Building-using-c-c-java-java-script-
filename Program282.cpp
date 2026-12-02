#include<iostream>
using namespace std;

class Arithmatic
{
    public:
        double no1;
        double no2;

        Arithmatic(double a , double b)
        {
            no1 = a;
            no2 = b;
        }

        double Addition()
        {
            double Ans;

            Ans = no1 + no2;

            return Ans;
        }

        double Substraction()
        {
            double Ans;

            Ans = no1 - no2;

            return Ans;
        }
};

int main()
{
    Arithmatic *aobj1 = new Arithmatic(11,10);
    
    cout<<aobj1->Addition()<<endl;

    return EXIT_SUCCESS ;
}