#include <bits/stdc++.h>
#define fi first
#define se second
#define lc (p << 1)
#define rc ((p << 1) | 1)
using namespace std;
typedef long long ll;
using pi = pair<int, int>;
using ar = array<int, 20>;
const int N = 20, BN = 1e5;
const ll mod = 1e9 + 7;
ll n, p, ans, pw[BN], a[N];
map<ar, bool> vis;

void add(ll &x, ll val) {
    x += val;
    if(x >= mod) x -= mod;
}

void init() {
    pw[0] = 1;
    for(int i = 1; i < BN; i++) pw[i] = pw[i - 1] * p % mod;
}

void dfs(ar u) {
    ll S = 0;
    for(int i = 1; i <= n; i++) {
        S += u[i];
        //cout << u[i] << " ";
    }
    //cout << "\n";
    add(ans, pw[S]);
    ar v = u;
    for(int i = 1; i <= n; i++) {
        for(int l = 1; l <= i; l++) {
            v = u;
            for(int r = l; r <= n; r++) {
                v[r] = i;
                if(r >= i && !vis[v]) {
                    vis[v] = 1;
                    dfs(v);
                }
            }
        }
    }
}

void solve() {
    cin >> n >> p;
    init(); ans = 0;
    ar sx;
    for(int i = 0; i < N; i++) sx[i] = 0;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        sx[i] = a[i];
    }
    vis.clear();
    vis[sx] = 1;
    dfs(sx);
    cout << ans << "\n";
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cid, T; cin >> cid >> T;
    while(T--) solve();
    return 0;
}