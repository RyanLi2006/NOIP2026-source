#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int _, T, n, p, a[N], pw[N], s[N];
inline void add(int &x, int y) {
    x += y;
    if(x >= mod) x -= mod;
}
inline int pls(int x, int y) {
    x += y;
    if(x >= mod) x -= mod;
    return x;
}
inline int ksm(int x, int y) {
    int res = 1;
    while(y) {
        if(y & 1) res = 1ll * res * x % mod;
        x = 1ll * x * x % mod, y >>= 1;
    }
    return res;
}
inline void solve() {
    scanf("%d%d", &n, &p);
    pw[0] = 1; for(int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * p % mod;
    for(int i = 1; i <= n; i++) s[i] = pls(s[i - 1], pw[i]);
    queue<vector<int> > qu;
    vector<int> a(n);
    map<vector<int>, int> mp;
    for(int &x : a) scanf("%d", &x);
    mp[a] = 1, qu.emplace(a);
    int ans = 0;
    while(!qu.empty()) {
        a = qu.front(), qu.pop();
        int mul = 1;
        for(int x : a) mul = 1ll * mul * pw[x] % mod;
        // for(int x : a) cerr << x << ' ';cerr << '\n';
        add(ans, mul);
        for(int x = 0; x < n; x++) {
            vector<int> b = a;
            for(int l = x; l >= 0; l--) {
                b[l] = x + 1;
                vector<int> c = b;
                for(int r = x; r < n; r++) {
                    c[r] = x + 1;
                    if(mp.count(c) == 0) mp[c] = 1, qu.emplace(c);
                }
            }
        }
    }
    printf("%d\n", ans);
}
inline void clr() {}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("test.out", "w", stdout);
    scanf("%d%d", &_, &T);
    while(T--) {
        solve(), clr();
    }
    return 0;
}