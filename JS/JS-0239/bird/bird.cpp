#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr ll N=20, P=1e9+7, base1=1e9+7, base2=998244353;
ll fpow(ll x, ll y) {
    ll res=1;
    while (y) {
        if(y&1) (res*=x)%=P;
        (x*=x)%=P, y>>=1;
    }
    return res;
}
ll c,t,ans;
ll n,p,a[N][100005];
unordered_map<ull, bool>h1,h2;
ull H1(ll x) {
    ull ret=0;
    for(int i=1; i<=n; i++) ret=(ret*base1)+(ull)a[i][x];
    return ret;
}
ull H2(ll x) {
    ull ret=0;
    for(int i=1; i<=n; i++) ret=(ret*base2)+(ull)a[i][x];
    return ret;
}
void dfs(ll tot) {
    for(int i=1; i<=n; i++) {
        a[i][tot]=a[i][tot-1];
    }
    for(ll i=1; i<=n; i++) {
        for(ll l=1; l<=i; l++) {
            for(ll r=i; r<=n; r++) {
                ll s=0;
                for(ll k=l; k<=r; k++) a[k][tot]=i;
                if(h1.find(H1(tot)) != h1.end() || h2.find(H2(tot)) != h2.end()) {
                    for(ll k=l; k<=r; k++) a[k][tot]=a[k][tot-1];
                    continue;
                }
                for(ll k=1; k<=n; k++)
                    (s+=a[k][tot])%=P;
                ans+=fpow(p, s);
                h1[H1(tot)]=1;
                h2[H2(tot)]=1;
                dfs(tot+1);
                for(ll k=l; k<=r; k++) a[k][tot]=a[k][tot-1];
            }
        }
    }
}
void solve() {
    h1.clear();
    h2.clear();
    ans=0;
    cin >> n >> p;
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++) a[i][j]=0;
    }
    ll s=0;
    for(int i=1; i<=n; i++) {
        cin >> a[i][0];
        (s+=a[i][0])%=P;
    }
    ans=fpow(p,s);
    h1[H1(0)]=1;
    h2[H2(0)]=1;
    dfs(1);
    cout << ans << '\n';
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(0),cout.tie(0)->sync_with_stdio(0);
    cin >> c >> t;
    while(t--) solve();
    return 0;
}