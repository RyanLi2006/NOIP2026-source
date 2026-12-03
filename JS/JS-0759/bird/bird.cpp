#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5005;
const int mod = 1e9 + 7;
int c,t;
int n,a[N];
ll p,ans,pre[N];
ll qpow(ll a,ll b) {
    ll v = 1;
    while(b != 0) {
        if(b & 1) v = v * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return v;
}
void dfs(int k,ll sum) {
    if(k == n+1) {
        ans += qpow(p,sum);
        ans %= mod;
        cout<<sum<<'\n';
        return ;
    }
    dfs(k+1,sum+k);
    if(k != a[k]) dfs(k+1,sum+a[k]);
    int li = k;
    while(li <= n && a[li] == k) li++;
    for(int i=k+1;i<=n;++i) {
        int ri = i;
        while(ri >= 1 && a[ri] == i) ri--;
        for(int j=k-1;j<=i;++j) {
            for(int l=j+1;l<=i+1;++l) {
                if(j<li && l>ri) continue;
                ll nsum = sum;
                nsum += 1ll*(j-k+1)*k;
                nsum += 1ll*(i-l+1)*i;
                nsum += pre[l-1]-pre[j];
//                cout<<"---\n";
//                cout<<k<<' '<<i<<' '<<j<<' '<<l<<'\n';
//                cout<<li<<' '<<ri<<'\n';
//                cout<<nsum<<'\n';
//                cout<<"---\n";
                dfs(i+1,nsum);
            }
        }
    }
}
void solve() {
    cin>>n>>p;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) pre[i]=pre[i-1]+a[i];
    ans = 0;
    dfs(1,0);
    cout<<ans<<'\n';
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--) {
        solve();
    }
    return 0;
}
