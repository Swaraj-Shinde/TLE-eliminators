#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n,a,b,c,d; cin>>n>>a>>b>>c>>d;
    if((c!=0 || b!=0) && (a==0 || d==0)) cout<<"NO";
    else cout<<"YES"; 
    return 0;
}