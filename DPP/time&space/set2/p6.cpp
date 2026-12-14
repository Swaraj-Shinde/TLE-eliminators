#include <bits/stdc++.h>
using namespace std;
bool is_palindrome(const string &s)
{
    string rev=s;
    reverse(rev.begin(),rev.end());
    if(s==rev) return true;
    else return false;
}
string f(string s,long limit)
{
    while(limit>0)
    {
        if(is_palindrome(s))
        {
            s+=s[s.size()-1]; limit--;
        }
        else 
        {
            string temp;
            for(int i=0;i<s.size()/2;i++)
            {
                temp+=s[i];
            }
            s=temp; limit--;
        }
    }
    return s;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        long n,k; cin>>n>>k;
        string s; cin>>s;
        cout<<f(s,k)<<"\n";
    }
    return 0;
}