#include<iostream>

using namespace std;
float Summation(float Arr[],int isize)
{
    int iCnt = 0;
    float iSum = 0;

    for(iCnt = 0;iCnt<isize;iCnt++)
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