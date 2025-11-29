#include<iostream>

using namespace std;
template<class T>

int countfrequency(T Arr[],int isize,T No)
{
    int iCnt = 0;
    int icount = 0;

    for (iCnt=0;iCnt<isize;iCnt++)
    {
        if(Arr[iCnt]==No)
        {
            icount++;

        }
    } 
    
    return icount;
}
int main()
{
    float Brr[] = {10.1f,20.2f,30.3f,40.4f,50.5f,20.2f};
    float iRet = 0.0f;    
    iRet = countfrequency(Brr,6,20.2f);

    cout<<iRet;
    return 0;
}