#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int m,a,b,c;
        cin>>m>>a>>b>>c;

        int row1=min(m,a);
        int row2=min(m,b);
        int rem=(m-row1)+(m-row2);

        int total=row1+row2+min(rem,c);
        cout<<total<<endl;
        
    }
}