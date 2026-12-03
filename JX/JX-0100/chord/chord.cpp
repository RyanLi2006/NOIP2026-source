#include <bits/stdc++.h>

using namespace std;

#define int long long
// #define ll long long
#define endl '\n'
#define gc getchar
#define PII pair<int, int> 

int read() {
    int x = 0, f = 1, c = gc();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = gc();
    }

    while (c >= '0' && c <= '9') {
        x = x * 10 + (c - '0');
        c = gc();
    }
    return x * f;
}

const int N = 100010, INF = 1e18;

int a, b;
int p[N], cnt;

int gcd(int a, int b) {
    return (b ? gcd(b, a % b) : a);
}

void solve() {
    a = read(), b = read();
    int x = abs(a - b);
    cnt = 0;
    for (int i = 1; i * i <= x; i ++ ) {
        if (x % i == 0) {
            p[++ cnt] = i;
            if (i * i != x) p[++ cnt] = x / i;
        }
    }

    int res = a * b / gcd(a, b);
    int ans = 0;
    if (res == a || res == b) {
        printf("%lld\n", res);
        return;
    }
    for (int i = 1; i <= cnt; i ++ ) {
        int t = p[i];
        int p = a / t, q = b / t, x = (b - a) / t;

        int mn = INF, mx = -INF;
        p = a / t, q = p - x;
        if (p > 0) mn = min(mn, p), mx = max(mx, p);
        if (q > b / t) {
            if (res > p * q * t) ans = t;
            res = min(res, p * q * t);
        }
        q = b / t, p = x + q;
        if (p > 0) mn = min(mn, p), mx = max(mx, p);
        if (p > a / t) {
            if (res > p * q * t) ans = t;
            res = min(res, p * q * t);
        }
        //printf("%lld %lld %lld\n", t, mx, mn);
        if (t > min(a, b))
        for (int j = max(1LL, x + 1); j <= mx; j ++ ) if (j - x > 0) res = min(res, j * (j - x) * t);
    }
    printf("%lld\n", res);
    return;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.in", "w", stdout);

    // freopen("test.in", "r", stdin);
    // freopen("test.out", "w", stdout);

    int ID = read(), T = read();
    while (T -- ) {
        solve();
    }
    return 0;
}