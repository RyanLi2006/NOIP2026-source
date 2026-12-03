#include<bits/stdc++.h>
#define int long long
constexpr int mod=1e9+7;
using namespace std;
int ans=0,a[5005],n,p;
int qpow(int a,int b) {
    int ans=1;
    while (b) {
        if (b&1) {
            ans=ans*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
void dfs(int u,int sum) {
    if (u==n+1) {
        ans=(ans+qpow(p,sum))%mod;
        return;
    }
    if (a[u]==0) {
        dfs(u+1,sum);
    }
    for (int i=1;i<=n;i++) {
        dfs(u+1,sum+i);
    }
    return;
}
void solve() {
    cin>>n>>p;
    for (int i=1;i<=n;i++) {
        cin>>a[i];
    }
    ans=0;
    dfs(1,0);
    cout<<ans<<"\n";
    return;
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--) {
        solve();
    }
    return 0;
}
