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
const int N = 100005;
//template<typename T> using pbds= tree<T,null_type,less<T>,rb_tree_tag,tree_order_statistics_node_update>;
vector<int> v(N, 0);

void sieve(){

    for(int i = 2; i * i <= N; i++){
        if(v[i] == 0){
            for(int j = i * i; j <= N; j += i){
                v[j] = 1;
            }
        }
    }
}

void solve(){
    int n;
    cin>>n;

    if(n<4){
        cout<<"NO"<<endl;
        return;
    }

    if(n%2==0){
        cout<<"YES"<<endl;
        return;
    }

    if(n%2==1){
        if(v[n-2]==0)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();

    int t;
    cin>>t;

    while(t--)
    solve();
    
    return 0;
}