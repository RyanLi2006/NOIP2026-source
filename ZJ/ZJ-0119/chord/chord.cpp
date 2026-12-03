#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 1e17;
int ovo, T, a, b;
inline int f(int d, int x) {
    return d * ((x + d - 1) / d) - x;
}
inline int calc(int d) {
    int k = max(0ll, (f(d, b) - f(d, a)) / d);
    int x = f(d, a) + k * d;
    return (a + x) * (b + x) / d;
}
inline void GOGOGO() {
    cin >> a >> b;
    if (a < b) swap(a, b); 
    int c = a - b;
    if (c == 0) {
        cout << a << '\n';
        return;
    }
    int ans = a * b / __gcd(a, b);
    for (int d = 1; d * d <= c; d++) {
        if (c % d == 0) {
            ans = min(ans, calc(d));
            ans = min(ans, calc(c / d));
        }
    }
    cout << ans << '\n';
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> ovo >> T;
    while (T--) GOGOGO();
    return 0;
}