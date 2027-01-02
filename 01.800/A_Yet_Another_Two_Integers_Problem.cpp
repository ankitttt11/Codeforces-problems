#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int a,b;
        cin>>a>>b;
        int x=min(a,b);
        int y=max(a,b);
        int cnt =0;
        while(x!=y)
        {
            
            
            if(y-x>=10)
            {
            x=x+10;
            cnt++;
            }
            else if(y-x>=9)
            {
            x=x+9;
            cnt++;
            }
            else if (y-x>=8)
            {
            x=x+8;
            cnt++;

            }
            
            else if(y-x>=7)
            {
            x=x+7;
            cnt++;
            }
            
            else if(y-x>=6)
            {
            x=x+6;
            cnt++;
            }
            
            else if(y-x>=5)
            {
            x=x+5;
            cnt++;
            }
            
            else if(y-x>=4)
            {
            x=x+4;
            cnt++;
            }
            else if(y-x>=3)
            {
            x=x+3;
            cnt++;
            }
            else if(y-x>=2)
            {
            x=x+2;
            cnt++;
            }
            
            else
            {
            x=x+1;
            cnt++;

            }
            
        }
        cout<<cnt<<endl;
    }
}