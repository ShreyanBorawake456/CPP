#include<iostream>

using namespace std;

class Arithematic
{
    public:
    int No1;
    int No2;

    Arithematic(int A,int B)
    {
        No1 = A;
        No2 = B;
    }

    int Addition()
    {
        int Ans;
        Ans = No1 + No2;
        return Ans;
    }

    int Substraction()
    {
        int Ans;
        Ans = No1 - No2;
        return Ans;
    }

};

int main()
{

    Arithematic aobj(11,10);
    Arithematic bobj(220,200);

    cout<<aobj.Addition()<<"\n";
    cout<<aobj.Substraction()<<"\n";

    cout<<bobj.Addition()<<"\n";
    cout<<bobj.Substraction();
    return 0;
}