# include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10;
const int MOD = 1e9 + 7;
int a[N];
long long qpow(long long x, long long b) {
    long long ret = 1;
    while (b) {
        if (b & 1) {
            ret = ret * x % MOD;
        }
        x = x * x % MOD;
        b >>= 1;
    }
    return ret;
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while (T--) {
        int n, p;
        scanf("%d%d", &n, &p);
        int cnt = 0;
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
            cnt += (a[i] == 0);
        }
        long long tot = qpow(n, n - cnt) * qpow(n + 1, max(1, cnt)) % MOD;
        if (p == 1) {
            printf("%lld\n", tot);
        } else {
            printf("%lld\n", qpow(n, n) / 2 - qpow(n, cnt));
        }
    }
    return 0;
}
