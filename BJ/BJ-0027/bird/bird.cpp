#include <cstdio>
#include <algorithm>
#include <set>
using namespace std;
namespace pnl{
    typedef long long lnt;
    constexpr lnt N = 20, MOD = 1000000007;
    lnt tid, tct, n, m, ans;
    lnt a[N], mic[N];
    set<lnt> ton;
    inline bool dfs(int __x) {
        if (!__x) {
            lnt __y = 0, __z = 1;
            for (int i = 1; i <= n; ++i) {
                __y = __y * 10 + a[i];
                __z = __z * mic[a[i]] % MOD;
            }

            if (!ton.count(__y)) {
                (ans += __z) %= MOD;
                ton.insert(__y);
            }

            return 0;
        }

        lnt b[N];
        for (int i = 1; i <= n; ++i) b[i] = a[i];
        for (int i = 1; i <= n; ++i) for (int j = i; j >= 1; --j) {
            for (int k = 1; k <= n; ++k) a[k] = b[k];
            for (int k = i; k >= j; --k) a[k] = i;
            for (int k = i; k <= n; ++k) {
                a[k] = i;
                dfs(__x - 1);
            }
        }

        for (int i = 1; i <= n; ++i) a[i] = b[i];
        return 0;
    }

    inline int _01() {
        scanf("%lld%lld", &n, &m);
        mic[0] = 1;
        mic[1] = m;
        for (int i = 1; i <= n; ++i) mic[i] = mic[i - 1] * m % MOD;
        ans = 0;
        for (int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
        ton.clear();
        for (int i = 0; i <= n; ++i) dfs(i);
        printf("%lld\n", ans);
        return 0;
    }

    inline int _00() {
        scanf("%lld%lld", &tid, &tct);
        for (int i = 1; i <= tct; ++i) {
            int res = _01();
        }

        return 0;
    }
}

int main() {
    // Audaces fortuna iuvat
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    return pnl::_00();
}