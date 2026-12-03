#include <bits/extc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
namespace pbds = __gnu_pbds;
constexpr int N = 5010, MOD = 1e9 + 7;

int a[N];
array<int, N> b;
pair<int, int> seg[N];
int n;

struct Hash {
    ull operator()(const array<int, N>& a) const {
        static const ull base = 131, mod = 1e9 + 11011;
        ull ans = 0;
        for (int i = 1; i <= n; ++i) ans = ((ans * base) % mod + a[i]) % mod;
        return ans;
    }
};

pbds::gp_hash_table<array<int, N>, bool, Hash> mp;
int p, ans;

int Pow(int x, ll y) {
    int ans = 1;
    for (; y; y >>= 1) {
        if (y & 1) ans = (ll)ans * x % MOD;
        x = (ll)x * x % MOD;
    }
    return ans;
}

void Dfs(int i) {
    if (i > n) {
        vector<int> v(n);
        iota(v.begin(), v.end(), 1);
        do {
            for (int i = 1; i <= n; ++i) b[i] = a[i];
            for (int i = 0; i < n; ++i) {
                int id = v[i];
                int l = seg[id].first, r = seg[id].second;
                for (int j = l; j <= r; ++j) b[j] = id;
            }
            if (!mp[b]) {
                mp[b] = true;
                ll s = 0;
                for (int i = 1; i <= n; ++i) s += b[i];
                ans = (ans + Pow(p, s)) % MOD;
            }
        } while (next_permutation(v.begin(), v.end()));
        return;
    }
    seg[i] = {i, i - 1};
    Dfs(i + 1);
    for (int l = 1; l <= i; ++l) {
        for (int r = i; r <= n; ++r) {
            seg[i] = {l, r};
            Dfs(i + 1);
        }
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; ++i) cin >> a[i];

        ans = 0;
        mp.clear();
        Dfs(1);

        cout << ans << '\n';
    }
}

// No, No, No, wo wuyi shi juewang de
// keyi AFO le

// I know what I'm doing.
// It is ... the only way.
