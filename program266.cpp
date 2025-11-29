#include<iostream>

using namespace std;
template<class T>
T Maximum(T No1,T No2)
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
    int ivalue1 = 10, ivalue2 = 11, iRet = 0;
    dRet = Maximum(dvalue1,dvalue2);
    cout<<dRet<<"\n";
    iRet = Maximum(ivalue1,ivalue2);
    cout<<iRet;

    return 0;
}