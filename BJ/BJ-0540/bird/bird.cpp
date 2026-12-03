#include <bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int, int>
#define fi first
#define se second
const int mod = 1e9 + 7;
int ksm(int x, int y) {
    int as = 1;
    while(y) {
        if(y & 1) as = as * x % mod;
        x = x * x % mod, y >>= 1;
    }
    return as;
}
set<vector<int> > s1, s2;
map<int, int> mp;
int n, p, a[20], b[20], ans;
void dfs(int dep) {
    if(dep == n + 1) {
        vector<int> aaa;
        for(int i = 1; i <= n; i++) aaa.push_back(a[i]);
        s1.insert(aaa);
        return;
    }
    int mx = 0;
    for(int i = dep; i <= n; i++) a[dep] = i, dfs(dep + 1), a[dep] = 0;
    for(int i = dep - 1; i >= 1; i--) {
        mx = max(mx, a[i]);
        if(mx >= dep || !a[i]) break;
        a[dep] = i, dfs(dep + 1), a[dep] = 0;
    }
    mx = 0;
    for(int i = dep - 1; i >= 1; i--) mx = max(mx, a[i]);
    if(mx < dep) dfs(dep + 1);
}
void solve() {
    cin >> n >> p, s1.clear(), s2.clear(), mp.clear(), ans = 0;
    for(int i = 1; i <= n; i++) a[i] = 0;
    for(int i = 1; i <= n; i++) cin >> b[i];
    dfs(1);
    for(auto x : s1) {
        vector<int> ty = x;
        for(int i = 0; i < n; i++) if(ty[i] == 0) ty[i] = b[i + 1];
        s2.insert(ty);
    }
    for(auto x : s2) {
        int tot = 0;
        for(int y : x) tot += y;
        mp[tot]++;
    }
    for(auto [x, y] : mp) ans = (ans + y * ksm(p, x) % mod) % mod;
    cout << ans << "\n";
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int ttt, T;
    cin >> ttt >> T;
    while(T--) solve();
    return 0;
}
