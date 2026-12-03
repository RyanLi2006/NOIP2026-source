#include<bits/stdc++.h>
#define int long long
#define rep(i, r) for (int i = 1; i <= r; i++)
#define Rep(i, l, r) for (int i = l; i <= r; i++)
#define lep(i, r) for (int i = r; i; i--)
#define Lep(i, l, r) for (int i = r; i >= l; i--)
using namespace std;
int a, b, t;
int calc(int i) {
    int r = a % i, x, y;
    if (r == 0) x = a, y = b;
    else x = a + i - r, y = b + i - r;
    return x * y / i;
}
void solve() {
    cin >> a >> b;
    if (a > b) swap(a, b);
    t = b - a;
    if (t == 0) return cout << a << '\n', void();
    if (t == 1) return cout << a * b << '\n', void();
    int ans = a * b;
    for (int i = 1; i * i <= t; i++) 
        if (t % i == 0) {
            ans = min({ans, calc(i), calc(t / i)});
        }
    cout << ans << '\n';
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}