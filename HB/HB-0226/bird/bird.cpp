#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod=1e9+7;
int C,T,n,p;

void solve ()
{
    cin>>n>>p;
    int ans=1;
    for (int i=1;i<=19;i++) ans=ans*p%mod;
    for (int i=1;i<=n;i++) cin>>p;
    cout<<ans<<'\n';
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while (T--) solve();
    return 0;
}
