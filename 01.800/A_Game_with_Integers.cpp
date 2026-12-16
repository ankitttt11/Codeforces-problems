#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    int n;
    

    for(int i=0;i<t;i++)
    {
    cin>>n;

    if(n%3== 1 || n%3==2)
    {
        cout<<"First"<<endl;
    }
    else if(n%3==0)
    {
        cout<<"Second"<<endl;
    }

    }
}