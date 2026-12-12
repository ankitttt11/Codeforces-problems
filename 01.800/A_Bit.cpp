#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    int X=0;
    cin>>n;
    string input[n];
    for(int i=0;i<n;i++)
    {
        cin>>input[i];
    }

    for(int i=0;i<n;i++)
    {
        if(input[i]=="X++")
        {
            X++;

        }
        else if(input[i]=="++X")
        {
            ++X;
        }
        else if(input[i]=="X--")
        {
            X--;
        }
        else if(input[i]=="--X")
        {
            --X;
        }

    }

    cout<<X;



}