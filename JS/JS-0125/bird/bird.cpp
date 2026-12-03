#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005;
const int mod=1e9+7;
int qpow(int x,int y)
{
    int ct=1;
    for(;y;y>>=1)
    {
        if(y&1) ct=ct*x%mod;
        x=x*x%mod;
    }
    return ct;
}
void solve()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,tt; cin>>c>>tt;
    while(tt--) solve();
    return 0;
}
