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
        char ch; cin>>ch;
        set<char> st={'c','o','d','e','f','r','s'};
        if(st.find(ch)!=st.end()) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}