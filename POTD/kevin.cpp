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
        int n,k; cin>>n>>k;
        if(k==1)
        {
            for(int i=1;i<=n;i++) cout<<i<<" ";
            cout<<"\n";
        }
        else
        {
            vector<int> v(n);
            bool visited[n]={false};
            visited[k-1]=true;
            v[k-1]=1; int count=2,ptr=k-1+k;
            while(ptr<n)
            {
                v[ptr]=count;
                visited[ptr]=true;
                count++;
                ptr+=k;
            }
            for(int i=0;i<n;i++)
            {
                if(!visited[i]) 
                {
                    v[i]=count; count++;
                }
            }
            for(int elem:v) cout<<elem<<" ";
            cout<<"\n";
        }
    }
    return 0;
}