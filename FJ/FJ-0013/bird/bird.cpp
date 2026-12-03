#include <bits/stdc++.h>
#define p 1000000007
using namespace std;

inline long long read(void) {
    long long x = 0, f = 1; char c = getchar();
    while (c > '9' || c < '0') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + c - 48, c = getchar();
    return x * f;
}

long long qpow (long long x, long long y) {
    if (!y) return 1;
    long long qp = qpow(x, y >> 1);
    return qp * qp % p * (y & 1 ? x : 1) % p;
}

long long C, T, n, s, ans;
int a[200005], b[200005], c[200005];
map<long long, bool> mp;

void dfs (long long x) {
    if (x > n) {
        // for (int i = 1; i <= n; i++) {
        //     for (int j = i + 1; j <= n; j++) {
        //         if (b[i] == b[j]) continue;
        //         if (b[i] >= j && b[j] <= i) {
        //             return;
        //         }
        //         if (!b[i]) {
        //             if (b[j] <= i) return;
        //         }
        //     }
        // }
        for (int i = 1; i <= n; i++) c[i] = b[i] ? b[i] : a[i];
        long long sum = 0, tot = 0;
        for (int i = 1; i <= n; i++) tot += c[i], sum = (sum * 998244353 % p + c[i]) % p;
        if (!mp[sum]) {
            mp[sum] = 1, (ans += qpow(s, tot)) %= p;
        }
        return;
    }
    for (int i = 0; i <= n; i++) {
        bool flag = 1;
        for (int j = 1; j < x; j++) {
            if (i == b[j]) continue;
            if (b[j] >= x && i <= j) {
                flag = 0;
                break;
            }
            if (!b[j]) {
                if (i <= j) {
                    flag = 0;
                    break;
                }
            }
        }
        if (flag) b[x] = i, dfs(x + 1);
    }
}

int main(void) {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    C = read(), T = read();
    while (T--) {
        n = read(), s = read(), ans = 0;
        for (int i = 1; i <= n; i++) a[i] = read();
        dfs(1);
        printf("%lld\n", ans);
    }
    return 0;
}
// good bye OI