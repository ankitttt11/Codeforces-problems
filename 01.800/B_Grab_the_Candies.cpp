#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        int mh=0;
        int bi=0;

        for(int i=0;i<n;i++)
        {
            int x;
            cin>>x;

            if(x%2==0)
            mh+=x;
            else
            bi+=x;

        }

        if(mh>bi)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;;




    }
}