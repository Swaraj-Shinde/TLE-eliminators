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
        if(n==1) cout<<"1 0 0 0\n";
        else
        {
            int arr[n+1];
            for(int i=1;i<=n;i+=2) arr[i]=1;
            for(int i=2;i<=n;i+=2) arr[i]=0;
            int aw=1,ab=0,bw=0,bb=0,count=5;
            bool alice=false;
            int cards=1,ptr=2;
            while(cards<n)
            {
                if(alice)
                {
                    int limit=ptr+count;
                    while(ptr<=n && ptr<limit)
                    {
                        if(arr[ptr]==0) ab++;
                        else aw++;
                        ptr++;
                    }
                    cards+=count;
                    count+=4;
                    alice=false;
                }
                else
                {
                    int limit=ptr+count;
                    while(ptr<=n && ptr<limit)
                    {
                        if(arr[ptr]==0) bb++;
                        else bw++;
                        ptr++;
                    }
                    cards+=count;
                    count+=4;
                    alice=true;
                }
            }
            cout<<aw<<" "<<ab<<" "<<bw<<" "<<bb<<"\n";
        }
    }
    return 0;
}