#include <bits/stdc++.h>
using namespace std;
using ll = long long;

////////////// int ?
int read () {
    int x = 0; char ch = getchar();
    while (ch < '0' || ch > '9') ch = getchar();
    while (ch >= '0' && ch <= '9')
        x = x * 10 + ch - '0', ch = getchar();
    return x;
}

int c, t, a, b;

ll get (int a, int b, int d) {
    int ra = a % d, rb = b % d;
    if (ra == 0 && rb == 0) return 1ll * a * b / d;
    ra = d - ra, rb = d - rb;
    int x = 1ll * ra * rb / __gcd(ra, rb);
    x %= d;
    return 1ll * (a + x) * (b + x) / d;
}

void solve () {
    a = read(), b = read();
    if (a == b) {
        cout << a << '\n';
        return ;
    }
    if (a > b) swap(a, b);
    int d = b - a;
    if (d == 1) {
        cout << 1ll * a * b << '\n';
        return ;
    }
    ll ans = 1ll * a * b;
    for (int i = 1; i * i <= d; ++i) {
        if (d % i != 0) continue ;
        ans = min(ans, get(a, b, i));
        if (d != i * i) ans = min(ans, get(a, b, d / i));
    }
    cout << ans << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    c = read(), t = read();
    while (t--) solve();
    return 0;
}
