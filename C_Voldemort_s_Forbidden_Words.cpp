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
    cin>>s;

    map<char,int>mp;
    for(auto ch:s)mp[ch]++;

    int Q;
    cin>>Q;

    if(Q==0){
        cout<<"No curse from Voldemort!"<<endl;
    }else{
        bool ok=false;
        vector<int>v;
        while(Q--){
            string str;
            cin>>str;

            int mn=INT_MAX;
            for(char it:str){
               mn=min(mn,mp[it]);
               mp[it]--;
               if(mp[it]==0){
                mp.erase(it);
               }
            }

            if(mn>0)ok=true;
            else{
                for(char it:str)mp[it]++;
            }
            v.push_back(mn);
        }

        if(ok){
            for(int it:v)cout<< it <<endl;
        }else{
            cout<<"No curse from Voldemort!"<<endl;
        }
    }
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    
    return 0;
}