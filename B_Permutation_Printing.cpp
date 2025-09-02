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

    if(n==3){
        cout<< 1 <<" "<<2<<" "<<3<<endl;
        return;
    }

    vector<int>v;
    for(int i=1;i<=n;i++){
        v.push_back(i);
    }

    vector<int>a;
    int i=0;
    int j=v.size()-1;

    while(i<j){
        a.push_back(v[j]);
        a.push_back(v[i]);

        i++;
        j--;
    }

    if(i == j) a.push_back(v[i]);
   
     for(int i=0;i<a.size();i++){
         cout<< a[i] <<" ";
     }
     cout<<endl;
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