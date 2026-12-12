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
        int n; cin>>n; vector<int> v;
        for(int i=0;i<n;i++)
        {
            int num; cin>>num;
            v.push_back(num);
        }
        sort(v.begin(),v.end());
        if((v[0]+v[n-1])%2==0) cout<<0<<"\n";
        else
        {
            if(v.size()==2)
            {
                cout<<1<<"\n";
            }
            else
            {
                int l_count=0,r_count=0;
                for(auto it:v)
                {
                    if((it+*(v.end()-1))%2==0)
                    {
                        break;
                    }
                    else
                    {
                        l_count++;
                    }
                }
                for(auto i=n-1;i>=0;i--)
                {
                    if((v[i]+v[0])%2==0) break;
                    else r_count++;
                }
                cout<<min(l_count,r_count)<<"\n";
            }
        }
    }
    return 0;
}