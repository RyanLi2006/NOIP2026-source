#include <bits/stdc++.h>

using i64 = long long;
using VL = std::vector<i64>;
auto& IG = std::ignore;
const i64 P = 1e9 + 7;
struct vlcmp_t {
    bool operator () (const VL& a, const VL& b) const {
        for (i64 i = 0; i < (i64) std::min(a.size(), b.size()); ++i) {
            if (a[i] != b[i]) return a[i] < b[i];
        }
        return a.size() < b.size();
    }
};
std::set<VL, vlcmp_t> st;
i64 n, p;

i64 qpow(i64 a, i64 b) {
    i64 res = 1;
    while (b) {
        if (b & 1) res = res * a % P;
        a = a * a % P;
        b >>= 1;
    }
    return res;
}

void dfs(const VL& ar) {
    if (st.count(ar)) return;
    st.emplace(ar);
    for (i64 l = 1; l <= n; ++l) {
        for (i64 r = l; r <= n; ++r) {
            for (i64 x = l; x <= r; ++x) {
                VL br(ar.begin(), ar.end());
                for (i64 i = l - 1; i <= r - 1; ++i) {
                    br[i] = x;
                }
                dfs(br);
            }
        }
    }
}

void solve(void) {
    std::cin >> n >> p;
    st.clear();
    VL ar;
    for (i64 i = 1; i <= n; ++i) {
        i64 x = 0;
        std::cin >> x;
        ar.emplace_back(x);
    }
    dfs(ar);
    i64 res = 0;
    for (const VL& v : st) {
        i64 sum = 0;
        for (i64 x : v) sum += x;
        res = (res + qpow(p, sum)) % P;
    }
    std::cout << res << '\n';
}

int main() {
    IG = freopen("bird.in", "r", stdin);
    IG = freopen("bird.out", "w", stdout);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    i64 c = 0, t = 0;
    std::cin >> c >> t;
    while (t--) solve();

    return 0;
}
