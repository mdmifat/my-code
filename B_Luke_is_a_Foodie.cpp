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
    int n,x;
    cin>>n>>x;

    vector<int>v(n);
    for(int i=0;i<n;i++)cin>>v[i];

    int L=v[0]-x,R=v[0]+x;
    int cnt=0;

    for(int i=1;i<n;i++){
        int newL=v[i]-x;
        int newR=v[i]+x;

        L=max(L,newL);
        R=min(R,newR);

        if(L>R){
            cnt++;
            L=newL;
            R=newR;
        }
    }

    cout<< cnt <<endl;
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