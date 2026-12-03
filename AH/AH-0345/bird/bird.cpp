#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007ll
using namespace std;
int c, t, n, p;
vector<int> a(5005);
ll ans;
bool vis[120005];
ll qp(ll d, ll p) {
    ll res = 1;
    while (p) {
        if (p&1) res = res * d % mod;
        d = d*d%mod, p >>= 1;
    }
    return res;
}
int get(vector<int>a) {
    int res = 0, tmp = 1;
    for (int i = 1; i <= n; ++ i) {
        res += a[i] * tmp; tmp *= (n+1);
    }
    return res;
}
int S(vector<int> a) {
    int res = 0;for(int i = 1; i<=n; ++ i) res+=a[i];return res;
}
void dfs(vector<int> a) {
    (ans+=qp(p, S(a))) %= mod;
    for (int i = 1; i <= n; ++ i) {
        for (int l = 1; l <= i; ++ l) {
            for (int r = i; r <= n; ++ r) {
                vector<int> tar = a;
                for (int k = l; k <= r; ++ k) {
                    tar[k] = i;
                }
                if (!vis[get(tar)]) {
                    vis[get(tar)] = 1;
                    dfs(tar);
                }
            }
        }
    }
}
void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; ++ i) cin >> a[i];
    memset(vis, 0, sizeof vis);vis[get(a)] = 1;
    ans = 0; dfs(a);
    cout << ans << '\n';
}
int main() {
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while (t --) solve();
    return 0;
}
