#include<bits/stdc++.h>
using namespace std;

int main()
{
    string name;
    cin>>name;
    map<char,int>mpp;

    for(int i=0;i<name.size();i++)
    {
        mpp[name[i]]++;
    }

    if((mpp.size())%2==0)
    {
    cout<<"CHAT WITH HER!";
    }
    

    else
    {
    cout<<"IGNORE HIM!";
    }
    
}