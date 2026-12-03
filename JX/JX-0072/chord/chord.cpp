#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pf push_front
#define pii pair<int, int>
#define pdd pair<double, double>
#define mod 998244353
#define inf 1e18
#define fi first
#define se second
#define ULL unsigned long long
using namespace std;
const int N = 1;
int a, b, c;
inline void solve() {
    cin >> a >> b;
    if (a < b) swap(a, b);
    int d = a - b, ans = inf;
    vector<int> v;
    for (int i = 1; i * i <= d; i++) {
        if (d % i == 0) {
            if (i * i == d) v.pb(i);
            else v.pb(i), v.pb(d / i);
        }
    }
    for (auto g : v) {
        int y = d / g, t = b / g * g;
        while (1) {
            if (t >= b && __gcd(t / g, y) == 1) break;
            t += g;
        }
        ans = min(ans, t / g * (t - b + a));
    }
    cout << ans << '\n';
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}
