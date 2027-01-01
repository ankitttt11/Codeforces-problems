#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    //int minn;
    //int maxx;
    for(int i=0;i<t;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        set<int>st;
        st.insert(a);
        st.insert(b);
        st.insert(c);
        for(auto &p:st)
        {
            if(p!=*st.begin() && p!=*--st.end())
            {
                cout<<p<<endl;
                break;
            }

        }
        

        
        
    }
}