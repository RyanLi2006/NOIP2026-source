#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 1e9 + 7;
ll a, b, ans = INT_MAX;
void solve() {
    ans = INT_MAX;
    cin >> a >> b;
    if (a == 1 || b == 1) {
        cout << max(a, b) << endl;
        return;
    }
    if (a == b) {
        cout << a << endl;
        return;
    }
    if (abs(a - b) == 1) {
        cout << a * b << endl;
        return;
    }
    ll r = max(a, b);
    for (int i = 0; i <= r; i++) {
        if (__gcd(a + i, b + i) == 1) continue;
        if ((a + i) * (b + i) / __gcd(a + i, b + i) < ans) {
            ans = (a + i) * (b + i) / __gcd(a + i, b + i);
        }
    }
    cout << ans << endl;
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ll T = 1, c;
    cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}
