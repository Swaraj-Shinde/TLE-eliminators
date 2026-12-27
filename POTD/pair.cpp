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
        vector<int> v;
        for(int i=0;i<n;i++)
        {
            int a; cin>>a;
            v.push_back(a);
        }
        sort(v.begin(),v.end());
        int max_dif=INT32_MIN;
        for(int i=0;i<n-1;i+=2)
        {
            if(abs(v[i]-v[i+1])>max_dif) max_dif=abs(v[i]-v[i+1]);
        }
        cout<<max_dif<<"\n";
    }
    return 0;
}