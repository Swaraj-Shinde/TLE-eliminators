#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n; cin>>n; vector<int> v;
    for(int i=0;i<n;i++)
    {
        int min; cin>>min;
        v.push_back(min);
    }
    int time=0;
    for(int min:v)
    {
        if(min-time>15)
        {
            cout<<time+15;
            return 0;
        }
        else time=min;
    }
    if(time+15>90) cout<<90;
    else cout<<time+15;
    return 0;
}