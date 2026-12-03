#include <bits/stdc++.h>
#define LL long long
#define ULL unsigned long long
#define pii pair<int, int>
#define fi first
#define se second
#define mkp make_pair
#define sz(x) (int)x.size()
#define pb push_back
using namespace std;

int read() {
    int s = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : 1), ch = getchar();
    while (ch >= '0' && ch <= '9') s = (s << 1) + (s << 3) + (ch ^ 48), ch = getchar();
    return s * f;
}

template<typename T> void chkmn(T &x, T y) {x = x < y ? x : y;}
template<typename T> void chkmx(T &x, T y) {x = x < y ? y : x;}

const int mod = 998244353;

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = 1ll * res * a % mod;
        a = 1ll * a * a % mod, b >>= 1;
    }
    return res;
}

#define N 100
int fac[N + 5], inv[N + 5];
void init(int n = N) {
    fac[0] = 1;
    for (int i = 1; i <= n; i++) fac[i] = 1ll * fac[i - 1] * i % mod;
    inv[n] = qpow(fac[n], mod - 2);
    for (int i = n; i; i--) inv[i - 1] = 1ll * inv[i] * i % mod;
}
int C(int n, int m) {return n < m ? 0 : 1ll * fac[n] * inv[m] % mod * inv[n - m] % mod;}

int a, b, d;

LL work(int i) {
    int t = (i - a % i);
    if (t == i) t = 0;
    return 1ll * (a + t) * (b + t) / i;
}

LL work() {
    a = read(), b = read(), d = abs(a - b);
    if (a == b) return a;
    LL ans = 1e18;
    for (int i = 1; i * i <= d; i++)
        if (d % i == 0) chkmn(ans, work(i)), chkmn(ans, work(d / i));
    return ans;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    read(); int t = read();
    while (t--) printf("%lld\n", work());
    return 0;
}