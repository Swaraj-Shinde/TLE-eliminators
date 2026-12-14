#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s; cin>>s;
    int arr[s.size()];
    for(int i=0;i<s.size();i++)
    {
        char ch=s[i];
        arr[i]=ch;
    }
    sort(arr,arr+s.size());
    for(int i=0;i<s.size();i++)
    {
        char ch=arr[i];
        cout<<ch;
    }
    return 0;
}