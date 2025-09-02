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
    int n;
    cin>>n;

    if(n>1000)n=999;

    int cnt=0;
    for(int i=100;i<=n;i++){
        string s=to_string(i);
        bool ok=true;
        for(char ch:s){
            int digit=ch-'0';
            if(digit%3!=0){
               ok=false;
            }
        }

        if(ok && (s[0]<s[1]  &&  s[1]<s[2])){
            cnt++;
            //cout<< s <<endl;
        }
    }

    cout<< cnt <<endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    
    return 0;
}