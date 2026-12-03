#include <cstdio>
#include <algorithm>
using namespace std;
namespace pnl{
    typedef long long lnt;
    lnt tid, tct, n, m, o, ans;
    inline int _01() {
        scanf("%lld%lld", &n, &m);
        ans = 0x3f3f3f3f3f3f3f3f;
        if (n == m) {
            printf("%lld\n", n);
            return 0;
        }

        lnt o = abs(n - m);
        for (lnt i = 1; i * i <= o; ++i) {
            if (o % i == 0) {
                ans = min(ans, ((n + i - 1) / i) * ((m + i - 1) / i) * i);
                lnt j = o / i;
                ans = min(ans, ((n + j - 1) / j) * ((m + j - 1) / j) * j);
            }
        }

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
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    return pnl::_00();
}