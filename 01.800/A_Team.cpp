#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int t[3];
    int problem =0;

    for(int i=0;i<n;i++)
    {
        int cnt=0;
        for(int j=0;j<3;j++)
        {
            cin>>t[j];
        }
        for(int value : t)
        {
            if(value==1)
            {
                cnt++;
            }
        }
        if(cnt>=2)
        problem++;
        

    }
    cout<<problem;








}