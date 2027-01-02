#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int vf[n];
    int x=1;

    for(int i=0;i<n;i++)
    {
        cin>>vf[i];
    }
    double totalv=n*x;
    double orangejuiceconc=0;
    for(int i=0;i<n;i++)
    {
        orangejuiceconc+=((double)vf[i]/100)*x;

    }
    double finalconc;
    finalconc=(orangejuiceconc/totalv) *100;

    cout<<finalconc;

    


}