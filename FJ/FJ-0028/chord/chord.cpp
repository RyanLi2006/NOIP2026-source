#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 2e18; 
inline int cal(int a, int b, int g) {
    if (a % g != b % g) return INF; 
    int t = (g - a % g) % g;
    return (a + t) * (b + t) / g;
}
inline void solve() {
    int a, b; cin >> a >> b; int d = abs(a - b);
    if (!d) return cout << a << '\n', void();
    int ans = a * b; 
    for (int g = 1; g * g <= d; g++)
        if (d % g == 0) {
            ans = min(ans, cal(a, b, g));
            if (g * g != d) ans = min(ans, cal(a, b, d / g));
        }  
    cout << ans << '\n';
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T--) solve();
    return 0; 
}