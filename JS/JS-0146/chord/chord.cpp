#include <bits/stdc++.h>
#define int long long
#define re register
#define gc getchar
#define pc putchar
#define pck putchar(' ')
#define pcn putchar('\n')
#define MAXN 100005
#define Mod 1000000007
#define INF 0x3f3f3f3f
using namespace std;
int c, t;
int a, b;
inline void free() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
}
inline int rd() {
    int x = 0, sig = 1;
    char ch = gc();
    for (; ch < '0' || ch > '9'; ch = gc())
        if (ch == '-') sig = -1;
    for (; ch >= '0' && ch <= '9'; ch = gc())
        x = (x << 3) + (x << 1) + (ch ^ 48);
    return x * sig;
}
inline void write(int x) {
    if (x < 10) {
        pc(x ^ 48);
        return;
    }
    write(x / 10);
    pc((x % 10) ^ 48);
}
inline void wt(int x) {
    if (x < 0) {
        pc('-');
        x = -x;
    }
    write(x);
    pcn;
}
inline int gcd(int n, int m) {
    if (m == 0) return n;
    return gcd(m, n % m);
}
inline int solve(int x) {
    int n = ceil(a * 1.0 / x), m = ceil(b * 1.0 / x);
    return m * n / gcd(m, n) * x;
}
signed main() {
    free();
    c = rd();
    t = rd();
    while (t--) {
        a = rd();
        b = rd();
        if (a > b) swap(a, b);
        int ans = a * b / gcd(a, b);
        for (re int i = 1; i * i <= b - a; i++) {
            if ((b - a) % i != 0) continue;
            ans = min(ans, solve(i));
            ans = min(ans, solve((b - a) / i));
        }
        wt(ans);
    }
    return 0;
}
