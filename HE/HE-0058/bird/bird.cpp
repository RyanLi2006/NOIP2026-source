#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;

#define int long long

const int N = 5005;
const int mod = 1e9 + 7;
const int base = 13331;

bool MBE;

int n, p;
int a[N], b[N];
int ans;
int pw[N];
map<ull, int> mp;

bool MED;

void dfs() {
    ull hsh = 0;
    for (int i = 1; i <= n; ++ i) hsh = hsh * base + b[i];
    if (mp[hsh]) return ;
    else {
        int z = 1;
        for (int i = 1; i <= n; ++ i) z = z * pw[b[i]] % mod;
        ans = (ans + z) % mod;
        mp[hsh] = 1;
    }
    vector<int> tmp;
    for (int i = 1; i <= n; ++ i) tmp.push_back(b[i]);
    for (int x = 1; x <= n; ++ x) {
        for (int l = x; l >= 1; -- l) {
            for (int r = x; r <= n; ++ r) {
                for (int t = l; t <= r; ++ t) b[t] = x;
                dfs();
                for (int i = 1; i <= n; ++ i) b[i] = tmp[i - 1];
            }
        }
    }
} 

inline void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; ++ i) cin >> a[i];
    pw[0] = 1;
    for (int i = 1; i <= n; ++ i) pw[i] = pw[i - 1] * p % mod;
    for (int i = 1; i <= n; ++ i) b[i] = a[i];
    mp.clear();
    ans = 0;
    dfs();
    cout << ans << "\n";
}

signed main() {
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    // freopen("test.in", "r", stdin), freopen("test.out", "w", stdout);
    ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int c, T;
    cin >> c >> T;
    while (T --) solve();        

    cerr << "Time: " << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
    cerr << "Memory: " << (&MED - &MBE) / 1024.0 / 1024.0 << "MB\n";
    return 0;
}