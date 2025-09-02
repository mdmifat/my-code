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

    int c0=0,c1=0,c2=0;
    for(int i=0;i<n;i++){
        if(v[i]%3==1)c1++;
        if(v[i]%3==0)c0++;
        if(v[i]%3==2)c2++;
    }

    if(c0==c1 && c1==c2){
        cout<< 0 <<endl;
        return;
    }

    int m=n/3;
    int mx=max(c0,max(c1,c2));

    int ans=0;

    while(1){

    if(c0==c1 && c1==c2){
        break;
     }
        else if(c1<m && c0>m){
            c1++;
            c0--;
            ans++;
        }
        else if(c2<m && c0>m){
            c2++;
            c0--;
            ans+=2;
        }
        else if(c0<m && c1>m){
            c0++;
            c1--;
            ans+=2;
        }
        else if(c2<m && c1>m){
            c2++;
            c1--;
            ans++;
        }
        else if(c1<m && c2>m){
            c1++;
            c2--;
            ans+=2;
        }
        else if(c0<m && c2>m){ 
            c0++;
            c2--;
            ans++;
        }
    

 }
    cout<< ans <<endl;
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