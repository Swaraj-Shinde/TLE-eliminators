#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int r,c; cin>>r>>c;
    vector<vector<char>> v;
    int wolf=0;
    for(int i=0;i<r;i++)
    {
        string s; cin>>s;
        vector<char> v1;
        for(int i=0;i<c;i++)
        {
            v1.push_back(s[i]);
            if(s[i]=='W') wolf++;
        }
        v.push_back(v1);
    }
    if(wolf==0)
    {
        cout<<"Yes\n";
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++)
            {
                cout<<v[i][j];
            }
            cout<<"\n";
        }
    }
    else
    {
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++)
            {
                if(v[i][j]=='S')
                {
                    if(j>0 && v[i][j-1]=='W') 
                    {
                        cout<<"No\n"; return 0;
                    }
                    if(i<r-1 && v[i+1][j]=='W')
                    {
                        cout<<"No\n"; return 0;
                    }
                    if(j<c-1 && v[i][j+1]=='W')
                    {
                        cout<<"No\n"; return 0;
                    }
                    if(i>0 && v[i-1][j]=='W')
                    {
                        cout<<"No\n"; return 0;
                    }
                }
            }
        }
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++)
            {
                if(v[i][j]=='.') v[i][j]='D';
            }
        }
        cout<<"Yes\n";
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++)
            {
                cout<<v[i][j];
            }
            cout<<"\n";
        }
    }
}