#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
   

    for(int i=0;i<t;i++)
    {
     
        int cnt=0;
        long long n;
        cin>>n;

        for(int i=1;i<=9;i++)
        {
            long long num=0;
            while(num<=n)
            {
                num=num*10+i;
                if(num<=n)
                cnt++;
            }

        }
        cout<<cnt<<endl;




    }

}