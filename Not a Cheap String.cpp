#include<bits/stdc++.h>
#define mod 1000000007
#define int long long int
using namespace std;
const int N = 2e5+10;


void solve(){

    map<char,int>mp;
    int j=1;
    for(char ch='a' ; ch<='z' ;ch++){
        mp[ch]=j++;
    }

    string s;
    cin>>s;

    int p;
    cin>>p;

    int n=s.length();
    vector<bool>freq(n,false);
    vector<pair<char,int>>v;

    for(int i=0;i<n;i++){
        v.push_back({s[i],i});
    }

    sort(v.begin(),v.end());

    int sum=0;
    for(int i=0;i<n;i++){
        char ch=v[i].first;
        int idx=v[i].second;

        if(sum+mp[ch]<=p){
            sum+=mp[ch];
            freq[idx]=true;
        }
    }

    string str="";
    for(int i=0;i<n;i++){
        if(freq[i]==true){
            str+=s[i];
        }
    }
    
    cout<< str <<endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--)
    solve();
    
    return 0;
}