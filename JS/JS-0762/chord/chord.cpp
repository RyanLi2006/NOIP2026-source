#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
typedef pair<int, int> pii;
const int INF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 998244353;
int read() {
    int g = 0, f = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        g = g * 10 + (ch ^ 48);
        ch = getchar();
    }
    return g * f;
}
int qp(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) (res *= a) %= MOD;
        (a *= a) %= MOD;
        b >>= 1;
    }
    return res;
}
inline int lcm(int a, int b) {
    return a / __gcd(a, b) * b;
}
inline int cl(int a, int b) {
    if (a % b) return a / b + 1;
    else return a / b;
}
void solve() {
    int a = read(), b = read();
    if (a < b) swap(a, b);
    int d = a - b;
    int ans = lcm(a, b);
    if (d > b) {
        int fd = d;
        for (int i = b; i <= d; i++) {
            if (d % i == 0) {
                fd = i;
                break;
            }
        }
        ans = min(ans, lcm(fd, a + fd - b));
    } 
    else {
        ans = min(ans, lcm(cl(a, d) * d, cl(a, d) * d - a + b));
    }
    printf("%lld\n", ans);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    read(); int T = read();
    while (T--) {
        solve();
    }
    return 0;
}