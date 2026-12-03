#include <bits/extc++.h>
#define ll long long

using namespace std;

int c, t;
ll a, a2, b, x, ans;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t --) {
        scanf("%lld%lld", &a, &b);
        if (a > b) swap(a, b);
        x = b - a;
        ans = a * b;
        if (!x) {
            printf("%lld\n", a);
            continue;
        }
        for (int i = 1; i * i <= x; ++i) {
            if (x % i == 0) {
                a2 = (a / i + !!(a % i)) * i;
                ans = min(ans, a2 * (a2 + x) / i);
                ll tmp = x / i;
                a2 = (a / tmp + !!(a % tmp)) * tmp;
                ans = min(ans, a2 * (a2 + x) / tmp);
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}