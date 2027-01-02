#include<bits/stdc++.h>
using namespace std;

int main()
{
    int k,n,w;
    cin>>k>>n>>w;
    long long cost=0;
    for(int i=1;i<=w;i++)
    {
        cost+=i*k;

    }
    long long money=0;
    if(cost>n)
    {
        money=cost-n;

    }
    else
    {
        money=0;
    }

    cout<<money;


    
}