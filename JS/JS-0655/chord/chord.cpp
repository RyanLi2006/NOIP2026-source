#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
inline int gcd (int a, int b) {
    if (b == 0)
        return a;
    return gcd (b, a % b);
}
inline int lcm (int a, int b) {
    return 1LL * a * b / gcd (a, b);
}
inline void solve () {
    int a, b;
    cin >> a >> b;
    int ans = lcm (a, b);
    int cha = max (a, b) - min (a, b);
    for (int i = 1; i * i <= cha; i++) {
        if (cha % i == 0) {
            int v = (min (a, b) + i - 1) / i;
            int res1 = i * (cha / i + v) * v;
            v = (min (a, b) + (cha / i) - 1) / (cha / i);
            int res2 = (cha / i) * (i + v) * v;
            ans = min ({ans, res1, res2});
        }
    }
    cout << ans << '\n';
}
signed main () {
    ios::sync_with_stdio (false);
    cin.tie (0);
    cout.tie (0);
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
        solve ();
    return 0;
}
