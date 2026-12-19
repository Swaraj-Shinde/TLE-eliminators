#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s="hello";
    sort(s.begin(),s.end());
    cout<<s<<"\n";

    vector<string> v={"banana","apple","guava"};
    sort(v.begin(),v.end());
    for(string s:v) cout<<s<<" ";
    cout<<"\n";

    string a="hello world";
    cout<<a.substr(0,4)<<" ";
    cout<<a.substr(7);

    //count freq of characters in a string
    string b="hello world";

    //method 1: using vectors
    vector<int> freq(26);
    for(char ch:b) freq[ch-'a']++;

    //method 2: using maps
    map<char,int> mp;
    for(char ch:b) mp[ch]++;
    return 0;
}