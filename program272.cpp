#include<iostream>

using namespace std;
template<class T>

T Summation(T Arr[],int isize)
{
    int iCnt = 0;
    T iSum;

    for(iCnt = 1,iSum = Arr[0];iCnt<isize;iCnt++)
    {
        iSum = iSum + Arr[iCnt];        
    }
    return iSum;
}
int main()
{
    float Brr[] = {10.1f,20.2f,30.3f,40.4f,50.5f};
    float iRet = 0.0f;    
    iRet = Summation(Brr,5);

    cout<<iRet;
    return 0;
}