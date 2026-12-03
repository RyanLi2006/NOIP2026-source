#include <bits/stdc++.h>
#define ll long long
using namespace std;

template <typename T> void read(T &x) {
    x = 0; int f = 1; char ch = getchar();
    while (!isdigit(ch)) f = (ch == '-') ? -1 : f, ch = getchar();
    while (isdigit(ch)) x = x * 10 + (ch & 15), ch = getchar(); x *= f;
}

ll n, m;

ll getgcd(ll n, ll m) {
    return !m ? n : getgcd(m, n % m);
}
ll getlcm(ll n, ll m) {
    return n / getgcd(n, m) * m;
}

void calc(int d, ll &ans) {
    ll wn = (n + d - 1) / d * d;
    ll wm = (m + d - 1) / d * d;
    ans = min(ans, getlcm(wn, wm));
}

void solve() {
    read(n), read(m);
    ll ans = getlcm(n, m), d = abs(n - m);
    for (int i = 1; i * i <= d; i++) {
        if (d % i != 0) continue;
        calc(i, ans), calc(d / i, ans);
    }
    printf("%lld\n", ans);
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
//    freopen("chord6.in", "r", stdin);
//    freopen("myA.out", "w", stdout);
    
    int cid, T;
    read(cid), read(T);
    while (T--) solve();
    return 0;
}