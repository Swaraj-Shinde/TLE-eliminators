#include <bits/stdc++.h>
using namespace std;

long long factor(long long x)
{
    if(x==1)
    {
        return 1;
    }
    else
    {
        long long factors=2;
    for(int i=2;i<=sqrt(x);i++)
    {
        if(x%i==0 && i!=sqrt(x))
        {
            factors+=2;
        }
        else if(x%i==0 && i==sqrt(x))
        {
            factors++;
        }
    } 
    return factors; 
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        long long x;
        cin>>x;
        cout<<factor(x)<<"\n";
    }
    return 0;
}