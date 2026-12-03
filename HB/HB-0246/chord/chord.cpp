#include <bits/stdc++.h>
using namespace std;
#define ll long long

int T, a, b, t;
ll calc(int p) {
    int k = (a + p - 1) / p;
    return 1LL * k * k * p + 1LL * t * k;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%*d%d", &T);
    while (T--) {
        scanf("%d%d", &a, &b);
        if (a > b) swap(a, b);
        t = b - a; if (!t) { printf("%d\n", a); continue; }
        ll ans = 7e18;
        for (int i = 1; i * i <= t; i++) if (t % i == 0) {
            ans = min(ans, calc(i));
            if (i * i != t) ans = min(ans, calc(t / i));
        } printf("%lld\n", ans);
    }
    return 0;
}