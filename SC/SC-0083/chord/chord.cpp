#include <bits/stdc++.h>
using namespace std;
struct Code {
    Code () {
        freopen ("chord.in", "r", stdin);
        freopen ("chord.out", "w", stdout);
    }
    ~Code () {
        fclose (stdin);
        fclose (stdout);
    }
}code;
#define rep(i,l,r) for (int i = (l); i <= (r); i++)
#define per(i,r,l) for (int i = (r); i >= (l); i--)
#define fpr(x...) fprintf(stderr,x)
int c, T, a, b;
using ll = long long;
int gcd (int x, int y) { return !y ? x : gcd(y, x % y); }
ll lcm (int x, int y) { return (ll) x / gcd(x, y) * y; }
ll ans = 2e18;
void chk (int i) {
    int x = (a % i == 0 ? 0 : (i - (a % i)));
    ans = min (ans, lcm (a + x, b + x));
}
int main () {
    scanf ("%d%d", &c, &T);
    while (T--) {
        scanf ("%d%d", &a, &b);
        if (a == b) {
            printf ("%d\n", a);
            continue;
        }
        if (a < b) swap (a, b);
        int v = a - b;
        ans = 2e18;
        for (int i = 1; i * i <= v; i++) {
            if (v % i) continue;
            chk (i), chk (v / i);
        }
        printf ("%lld\n", ans);
    }
    return 0;
}