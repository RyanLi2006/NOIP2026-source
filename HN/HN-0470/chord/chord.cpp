#include <bits/stdc++.h>
using namespace std;

int c, t;
long long a, b;
long long gcd(long long a, long long b)
{ return b ? gcd(b, a % b) : a; }

void solve() {
    cin >> a >> b;
    if (a < b) swap(a, b);
    long long dis = a - b;
    if (a == b) {
        cout << a << '\n';
        return;
    }
    long long ans = 3e18;
    for (int i = 1; i * i <= dis; i++) {
        if (dis % i) continue;
        long long d;
        if (i != 1) {
            d = i - a % i;
            ans = min(ans, (a + d) / gcd(a + d, b + d) * (b + d));
        }
        else ans = min(ans, a / gcd(a, b) * b);
        if (i * i != dis) {
            d = (dis / i) - a % (dis / i);
            ans = min(ans, (a + d) / gcd(a + d, b + d) * (b + d));
        }
    }
    cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}