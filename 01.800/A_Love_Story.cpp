#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    string d="codeforces";

    for(int i=0;i<t;i++)
    {
        int cnt=0;
        string s;
        cin>>s;

        for(int i=0;i<d.size();i++)
        {
            if(d[i]!=s[i])
            cnt++;

        }
        cout<<cnt<<endl;
    }
}