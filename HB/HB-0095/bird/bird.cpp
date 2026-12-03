// 8 pts...

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int N = 5005, M = 5005;
constexpr ll Mod = 1000000007ll;

int c, t, n, a[N], b[N], d[N];
ll p, pw[M], ans;
map <vector <int>, bool> mp;

inline bool check() {
    for (int i = 1; i <= n; ++i) {
        if (!b[i] || b[i] == i) continue;
        int x = b[i];
        if (!x) continue;
        if (x > i && b[x] <= i) return false;
        if (x < i && (!b[x] || b[x] >= i)) return false; 
    }
    return true;
}

inline void dfs(int x) {
    if (x > n) {
        if (check()) {
            ll S = 0;
            vector <int> vec;
            for (int i = 1; i <= n; ++i) {
                if (!b[i]) d[i] = a[i];
                else d[i] = b[i];
                S += d[i], vec.emplace_back(d[i]);
            }
            if (mp[vec]) return void();
            mp[vec] = true;
            ans = (ans + pw[S]) % Mod;
        }
        return void();
    }
    for (int i = 0; i <= n; ++i) b[x] = i, dfs(x + 1);
    return void();
}

int main() {
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);

    cin.tie(0), cout.tie(0);

    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        pw[0] = 1ll;
        for (int i = 1; i <= 5000; ++i) pw[i] = pw[i - 1] * p % Mod;
        for (int i = 1; i <= n; ++i) cin >> a[i];
        mp.clear();
        ans = 0ll, dfs(1);
        cout << ans << "\n";
    }

    return 0;
}