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

    if(n==1){
        cout<< 1 <<endl;
        return;
    }
    else if(n==2){
        cout<< -1 <<endl;
        return;
    }

    vector<int>v;
    for(int i=1;i<=(n*n);i++){
        if(i%2==1){
            v.push_back(i);
        }
    }

       for(int i=1;i<=(n*n);i++){
        if(i%2==0){
            v.push_back(i);
        }
    }

    int idx=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           cout<< v[idx++] <<" ";
        }
        cout<<endl;
    }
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