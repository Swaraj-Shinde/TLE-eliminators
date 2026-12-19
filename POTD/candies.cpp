#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int n; cin>>n;
        int q=3;
        while(n%q!=0)
        {
            q=2*q+1;
        }
        cout<<n/q<<"\n";
    }
    return 0;
}