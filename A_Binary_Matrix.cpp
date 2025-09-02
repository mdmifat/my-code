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

    vector<string>v;
    char ara[n][m];
    for(int i=0;i<n;i++){
        string s;
        cin>>s;

        for(int j=0;j<m;j++){
            ara[i][j]=s[j];
        }
        
    }

    int cnt=0;
    for(int i=0;i<n;i++){
        int XOR=0;
        for(int j=0;j<m;j++){
           XOR ^= (ara[i][j] - '0');
        }

        if(XOR==1)cnt++;
    }

    int cnt2=0;
    for(int j=0;j<m;j++){
        int XOR=0;
        for(int i=0;i<n;i++){
          XOR ^= (ara[i][j] - '0');
        }

        if(XOR==1)cnt2++;
    }

    cout<< max(cnt,cnt2) <<endl;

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