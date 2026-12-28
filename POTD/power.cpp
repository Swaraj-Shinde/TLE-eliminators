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
        set<int> s;
        for(int i=0;i<n;i++)
        {
            int a; cin>>a;
            s.insert(a);
        }
        //logic: c=no. of unique numbers
        
        /*if k>=c, so fill each set with all occurences of single num
        ie c sets of size 1, then make k-c sets of size 1 by inserting single number in each set
        c*1+(k-c)*1=k*/

        /*if k<c each set must contain atleast 1 unique, so all the uniques will be covered in any of the set
        ans=c*/

        for(int k=1;k<=n;k++)
        {
            if(k<s.size()) cout<<s.size()<<" ";
            else cout<<k<<" ";
        }
        cout<<"\n";
    }
    return 0;
}