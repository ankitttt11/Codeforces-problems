#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
        int h,m;
        cin>>h>>m;
        int hr=24-h-1;
        int min=60-m;

        int rem=hr*60+min;

        cout<<rem<<endl;


    }
}