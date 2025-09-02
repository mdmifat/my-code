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

    int p=1;
    int cnt=0;
    int p1=p*10+1;

    vector<int>v;
    while(p1<=n){
        if(n%p1==0){
          v.push_back(n/p1);
          cnt++;
        }
        p=p*10;
        p1=p*10+1;
    }

    cout<< cnt <<endl;
    for(int i=cnt-1;i>=0;i--){
        cout<< v[i]<<" ";
    }

    if(cnt>0)cout<<endl;
    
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