#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 100100;
int x[N];
signed main() {
    freopen("data.in", "w", stdout);
    random_device rd;
    mt19937_64 rnd(rd());
    int nn = 100, q = 500, v = 100, vv = 1000;
    int n = rnd() % nn + 1;
    printf("0 1\n%lld %lld\n", n, q);
    for (int i = 1; i <= n; ++i) printf("%lld ", rnd() % v + 1), x[i] = rnd() % vv; puts("");
    sort(x + 1, x + n + 1);
    for (int i = 1; i <= n; ++i) printf("%lld ", (x[i] = max(x[i - 1] + 1, x[i]))); puts("");
    for (int _ = 1, val, p, t; _ <= q; ++_) {
        val = rnd() % v + 1, p = rnd() % vv, t = rnd() % (vv * n / 4);
        printf("%lld %lld %lld\n", val, p, t);
    }
    return 0;
}