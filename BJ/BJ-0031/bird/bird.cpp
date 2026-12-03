#include <bits/stdc++.h>
using namespace std;
const int MAXN = 15, MOD = 1e9 + 7;
using ll = long long;
void add(int &x, int y){
    x += y;
    if (x >= MOD) x -= MOD;
}
void dec(int &x, int y){
    x -= y;
    if (x < 0) x += MOD;
}
ll qpow(ll x, int y = MOD - 2){
    ll res = 1;
    for (; y; y >>= 1, x = x * x % MOD) if (y & 1) res = res * x % MOD;
    return res;
}
int pw[MAXN], ipw[MAXN], a[MAXN], n;
map<int, int> vis;
ll getHash(vector<int> vec){
    ll res = 0;
    for (auto x: vec) res = res * 10 + x;
    return res;
}
int ans = 0;
void dfs(vector<int> a){
    ll hsh = getHash(a);
    if (vis[hsh]) return;
    vis[hsh] = true;
    int num = 1;
    for (auto x: a) num = (ll)num * pw[x] % MOD;
    // for (auto x: a) cout << x << ' ';
    // cout << '\n';
    add(ans, num);
    for (int l = 1; l <= n; l++){
        for (int r = l; r <= n; r++){
            for (int x = l; x <= r; x++){
                vector<int> b = a;
                for (int i = l - 1; i <= r - 1; i++) b[i] = x;
                dfs(b);
            }
        }
    }
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--){
        int p;
        cin >> n >> p;
        int invp = qpow(p);
        pw[0] = 1;
        for (int i = 1; i <= n; i++) pw[i] = (ll)pw[i - 1] * p % MOD;
        ipw[0] = 1;
        for (int i = 1; i <= n; i++) ipw[i] = (ll)ipw[i - 1] * invp % MOD;
        vis.clear();
        vector<int> vec;
        for (int i = 1; i <= n; i++){
            int x;
            cin >> x;
            vec.push_back(x);
        }
        ans = 0;
        dfs(vec);
        cout << ans << '\n';
    }
    return 0;
}