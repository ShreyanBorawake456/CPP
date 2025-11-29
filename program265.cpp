#include<iostream>

using namespace std;

double Maximum(double No1,double No2)
{
    if(No1>No2)
    {
        return No1;

    }

    else
    {
        return No2;

    }
}

int main()
{
    double dvalue1 = 10.234,dvalue2 = 12.333, dRet = 0.0;

    dRet = Maximum(dvalue1,dvalue2);

    cout<<dRet;

    return 0;
}