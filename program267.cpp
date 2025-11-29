#include<iostream>
using namespace std;

template<class T>

T Maximum(T No1,T No2,T No3)
{
    if((No1>No2) && (No1>No3))
    {
        return No1;

    }
    else if ((No2>No1) && (No2>No3))
    {
        return No2;
    }
    else
    {
        return No3;
    }
}
int main()
{
    int ivalue1 = 10,ivalue2 = 20,ivalue3 = 30,iRet = 0;
    iRet = Maximum(ivalue1,ivalue2,ivalue3);
    cout<<iRet;


    return 0;
}