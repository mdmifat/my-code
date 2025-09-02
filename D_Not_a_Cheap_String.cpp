/*
                In the name of Allah, The Most Gracious and The Most Merciful.
           Glory be to You(Allah)! We have no knowledge except what You have taught us.
                         It is you who are the Knowledgeable, the Wise.
           ***************************************************************************/

#include<bits/stdc++.h>
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/tree_policy.hpp>
#define mod 1000000007
#define int long long int
using namespace std;
//using namespace __gnu_pbds;
const int N = 2e5+10;
//template<typename T> using pbds= tree<T,null_type,less<T>,rb_tree_tag,tree_order_statistics_node_update>;
 string s;
 int p;
 map<char,int>mp;
 map<pair<int,int>, string> memo;

 string fun(int i,int sum){
      if(i==s.length())return "";

      if(memo.count({i,sum})) return memo[{i,sum}];

      string take="";
      if(sum+mp[s[i]]<=p){
         take=s[i]+fun(i+1,sum+mp[s[i]]);
      }

      string skip=fun(i+1,sum);

      string ans = (take.length() > skip.length()) ? take : skip;
      memo[{i,sum}] = ans;
      return ans;
 }

void solve(){
   
    cin>>s;
    cin>>p;

     memo.clear(); 

    string str=fun(0,0);

    cout<< str <<endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int j=1;
    for(char ch='a' ; ch<='z' ;ch++){
        mp[ch]=j++;
    }

    int t;
    cin>>t;

    while(t--)
    solve();
    
    return 0;
}