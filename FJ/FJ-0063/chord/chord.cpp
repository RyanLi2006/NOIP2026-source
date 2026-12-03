#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll calc(ll a, ll b, ll x) {
    if (a % x) a = (a / x + 1) * x;
    if (b % x) b = (b / x + 1) * x;
    return a * b / x;
}
void solve() {
    ll a, b; cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
        return;
    }
    ll x = abs(a - b), ans = a * b;
    for (ll i = 1; i * i <= x; i ++ )
        if (x % i == 0) ans = min(ans, min(calc(a, b, i), calc(a, b, x / i)));
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, T; cin >> c >> T;
    while (T -- ) solve();

    return 0;
}