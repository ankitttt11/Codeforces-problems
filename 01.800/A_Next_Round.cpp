#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,k;
    cin>>n>>k;

    int t[n];
    for(int i=0;i<n;i++)
    {
        cin>>t[i];
    }
    int cnt=0;
    if(t[k]==0)
    {
        cout<<"0";
        return 0;
    }
    for(int i=0;i<n;i++)
    {
    
        if(t[i]>=t[k])
        cnt++;
    }
    cout<<cnt;
}