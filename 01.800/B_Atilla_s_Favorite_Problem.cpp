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
        string s;
        cin>>s;
        set<char>st;
        for(char c :s)
        {
            st.insert(c);
        }

        auto it = st.end();
        it--;
        char lastc = *it;

        int v;
        v=lastc-'a'+1;
        cout<<v<<endl;
    }
}