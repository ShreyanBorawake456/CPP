#include<iostream>

using namespace std;

int Maximum(int No1,int No2)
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
    int ivalue1 = 10,ivalue2 = 12, iRet = 0;

    iRet = Maximum(ivalue1,ivalue2);

    cout<<iRet;

    return 0;
}