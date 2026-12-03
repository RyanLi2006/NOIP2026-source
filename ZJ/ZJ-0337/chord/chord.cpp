#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF=0x3f3f3f3f3f3f3f3f;
int gcd(int a,int b){return b?gcd(b,a%b):a;}
int lcm(int a,int b){return a/gcd(a,b)*b;}
void solve()
{
    int a,b;
    cin>>a>>b;
    if(a==b)
    {
        cout<<a<<'\n';
        return;
    }
    auto factor=[&](int u)->vector<int>
    {
        vector<int>res;
        for(int i=1;i*i<=u;++i)
        {
            if(u%i)continue;
            res.emplace_back(i);
            if(i*i!=u)res.emplace_back(u/i);
        }
        sort(res.begin(),res.end());
        return res;
    };
    if(a<b)swap(a,b);
    auto fac=factor(a-b);
    int ans=INF;
    for(auto& d:fac)
    {
        int k=(b+d-1)/d;
        int x=k*d-b;
        ans=min(ans,(a+x)/d*(b+x));
    }
    cout<<ans<<'\n';
} 
signed main()
{
    #ifndef zzr
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #endif 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;cin>>c>>T;
    while(T--)solve();
}