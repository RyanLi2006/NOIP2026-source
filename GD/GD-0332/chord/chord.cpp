#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 1 << 30;
const ll INF = 1ll << 60;

void solve () {
    int a, b;
    scanf ("%d%d", &a, &b);
    ll ans = 1ll * a * b / __gcd(a, b);
    int d = abs(a - b);
    for (int i = 1; 1ll * i * i <= d; i++) if (!(d % i)) {
        ans = min(ans, 1ll * (a + (i - a % i) % i) * (b + (i - b % i) % i) / i);
        int x = d / i;
        ans = min(ans, 1ll * (a + (x - a % x) % x) * (b + (x - b % x) % x) / x);
    }
    printf("%lld\n", ans);
}

int main () {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int tc;
    scanf ("%d%d", &tc, &tc);
    for (; tc--; ) solve();
}