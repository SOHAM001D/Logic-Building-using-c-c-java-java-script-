#include<iostream>
using namespace std;

class Arithmatic
{
    public:
        int no1;
        int no2;

        Arithmatic(int a , int b)
        {
            no1 = a;
            no2 = b;
        }

        int Addition()
        {
            int Ans;

            Ans = no1 + no2;

            return Ans;
        }
};

int main()
{
    Arithmatic aobj(10,11);

    cout<<aobj.Addition()<<"\n";

    return EXIT_SUCCESS ;
}