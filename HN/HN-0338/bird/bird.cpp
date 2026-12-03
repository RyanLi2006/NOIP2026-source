#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#define int long long
using namespace std;

const int N = 5e2 + 7, BS = 131, mod = 1e9 + 7;
int n, ans, pw[N];
__gnu_pbds::gp_hash_table<int, bool> mp;

inline int Hash(vector<int> a) {
    int hs = 0;
    for (int i = 0; i < a.size(); ++i) hs = hs * BS + a[i] + 2;
    return hs;
}
inline void dfs(vector<int> a) {
    int hs = Hash(a);
    if (mp[hs]) return ; mp[hs] = 1;
    ans = (ans + pw[accumulate(a.begin(), a.end(), 0)]) % mod;
    for (int i = 1; i <= n; ++i) for (int j = i; j <= n; ++j) for (int k = i; k <= j; ++k) {
        vector<int> b = a;
        for (int l = i; l <= j; ++l) b[l] = k;
        dfs(b);
    }
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(false);
    int _, T; cin >> _ >> T, pw[0] = 1;
    while (T--) {
        cin >> n >> pw[1], mp.clear(), pw[0] = 1, ans = 0;
        for (int i = 1; i <= n * n; ++i) pw[i] = pw[i - 1] * pw[1] % mod;
        vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i) cin >> a[i];
        dfs(a);
        cout << ans << '\n';
    }
    return 0;
}