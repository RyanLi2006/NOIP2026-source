#include<bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int mod=1e9+7;
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,p;
        cin>>n>>p;
        vector<int> a(n+1);
        for(int i=1;i<=n;++i) cin>>a[i];
        // set<vector<int>> st;
        // for(int k=0;k<(1<<n);++k)
        // {
        //     vector<int> id;
        //     for(int i=1;i<=n;++i) if(1<<(i-1)&k) id.emplace_back(i);
        //     for(auto v:id)
        //     {
        //         vector<int> code;
        //         auto dfs=[&](auto &&self,int u)->void
        //         {

        //         };
        //     }
        // }
        cout<<n<<'\n';
    }
}