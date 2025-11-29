#include<iostream>
using namespace std;

template<class T>

T Add(T No1, T No2)
{
    T Ans;
    Ans = No1 + No2;
    return Ans;

}

int main()
{
    int ivalue1 = 10, ivalue2 = 11, iRet = 0;
    float fvalue1 = 10.0f, fvalue2 = 30.5f, fRet = 0.0f;

    iRet = Add(ivalue1,ivalue2);
    cout << iRet<<"\n";

    fRet = Add(fvalue1,fvalue2);
    cout << fRet;
    return 0;
}