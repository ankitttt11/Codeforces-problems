#include<bits/stdc++.h>
using namespace std;

int main()
{
    int mat[6][6];
    int k,l;
    int minmove=0;

    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            cin>>mat[i][j];

        }
    }

    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            if(mat[i][j]==1)
            {
                k=i;
                l=j;
                break;
            }
            
        }
    }
    minmove=abs(k-3)+abs(l-3);
    cout<<minmove;
    







}