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

    vector<int>v(n);
    for(int i=0;i<n;i++)cin>>v[i];

    int mn1=INT_MAX;
    int mn2=INT_MAX;

    int ind1,ind2;

    for(int i=0;i<n;i+=2){
         if(v[i]<mn1){
            mn1=v[i];
            ind1=i;
         }
         if(v[i+1]<mn2){
            mn2=v[i+1];
            ind2=i+1;
         }
    }

    if(n%2==1)cout<<"Mike"<<endl;
    else{
        if(mn1==mn2){
            if(ind1<ind2)cout<<"Joe"<<endl;
            else cout<<"Mike"<<endl;
        }else if(mn1<mn2)cout<<"Joe"<<endl;
        else cout<<"Mike"<<endl;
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