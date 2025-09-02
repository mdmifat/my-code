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
    cin >> s;

    int n = s.length();
    
    bool ok=true;
    for(int i=0;i<n-1;i++){
        if(s[i]=='1' && s[i+1]=='1'){
            for(int j=i+2;j<n-1;j++){
                if(s[j]=='0' && s[j+1]=='0'){
                    ok=false;
                    break;
                }
            }
        }
    }

    if(ok)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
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