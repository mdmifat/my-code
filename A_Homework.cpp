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

    cin.ignore();

    string s;
    cin>>s;

    int m;
    cin>>m;

    cin.ignore();

    string str,c;
    cin>>str>>c;

    string left="";
    string right="";
    for(int i=0;i<m;i++){
        if(c[i]=='V')left+=str[i];
        if(c[i]=='D')right+=str[i];
    }

    reverse(left.begin(),left.end());

    cout<< left+s+right<<endl;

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