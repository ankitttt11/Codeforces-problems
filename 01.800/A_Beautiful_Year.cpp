#include<bits/stdc++.h>
using namespace std;

int main()
{
    int year;
    cin>>year;

    map<int,int>mpp;

    while(true)
    {
        year++;
        mpp.clear();//purani entries hata do
        
        int temp=year;
        while(temp>0)
        {
            int digit=temp%10;
            mpp[digit]++;
            temp=temp/10;
        }

        if(mpp.size()==4)
        {
        cout<<year;
        break;
        }
        
    }
    return 0;

}