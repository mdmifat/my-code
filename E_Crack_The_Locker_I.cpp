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


void solve(){
    string s;
    cin>>s;

    int n;
    cin>>n;

    string str;
    cin>>str;

    int j=n-1;
    
    string ans="";
    for(char ch : str){
        if(ch=='L' && j>=0)j--;
        else if(ch=='R' && j<s.length())j++;
        else if(ch=='+' && (j>=0 && j<s.length())){
            ans+=s[j];
        }
    }

    cout<< ans <<endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    
    return 0;
}