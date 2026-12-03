#include <bits/stdc++.h>
#define fi first
#define se second
#define vt vector
#define int long long
#define len(x) (int)(x.size())
#define rep(i, s, t) for (int i = (s); i <= (t); i += 1)
using namespace std;
void solve() {
    int a, b;
    cin >> a >> b;
    if (a == b) {
        cout << a << "\n";
        return ;
    }
    if (a > b)
        swap(a, b);
    int ax, bx, minn;
    if (b - a > a) {
        vt <int> fac;
        int sq = sqrt(b - a);
        rep(i, 1, sq)
            if ((b - a) % i == 0) {
                fac.push_back(i);
                fac.push_back((b - a) / i);
            }
        sort(fac.begin(), fac.end());
        ax = *lower_bound(fac.begin(), fac.end(), a);
        bx = ax + b - a;
        cout << bx << "\n";
        return ;
    }
    int ans = a / __gcd(a, b) * b;
    minn = b - a;
    bx = ((b + minn - 1) / minn) * minn;
    ax = bx - (b - a);
    ans = min(ans, bx / minn * ax);
    cout << ans << "\n";
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t --)
        solve();
    return 0;
}