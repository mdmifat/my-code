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
    int n,m;
    cin>>n>>m;

    char ara[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>ara[i][j];
        }
    }

    set<string>st;
    for(int i=0;i<n;i++){
         string s="";
        for(int j=0;j<m;j++){
            if(ara[i][j]=='X'){
               if(s.size()>1) st.insert(s);
                s.clear();
            }
            else{
            s+=ara[i][j];
            }
        }
   
        if(s.size()>1){
            st.insert(s);
        }

    }

    // for(auto it:st){
    //     cout<< it <<" ";
    // }

   
    for(int j=0;j<m;j++){
         string str="";
        for(int i=0;i<n;i++){
            if(ara[i][j]=='X'){
                if(str.size()>1)st.insert(str);
                str.clear();
            }else{
                str+=ara[i][j];
            }
        }
        if(str.size()>1){
            st.insert(str);
        }
    }

  
    cout<< *st.begin() <<endl;
    
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    int cnt=1;
    while(t--){
    cout<<"Case "<< cnt++ <<": ";
    solve();
    }
    
    return 0;
}