#include <bits/stdc++.h>

#define ll long long
#define LL __int128

using namespace std;

const int N = 1e5 + 10;
const int V = 1e5;
int C, T, a, b;

LL lcm(ll a, ll b) {
    return (LL)a / __gcd(a, b) * b;
}

void solve() {
    cin >> a >> b;
    if (a == b) return cout << a << "\n", void();
    if (a > b) swap(a, b);
    int t = b - a;
    LL ans = lcm(a, b);
    for (int i = 1; 1LL * i * i <= t; i++) {
        if (t % i) continue;
        if (i >= a) ans = min(ans, lcm(1LL * i, 1LL * b + i - a));
        if (t / i >= a) ans = min(ans, lcm(1LL * t / i, 1LL * b + (t / i) - a));
    }
    for (ll i = t; i <= 1LL * t * V; i += t) if (i >= a) ans = min(ans, lcm(1LL * i, 1LL * b + i - a));
    cout << (ll)ans << "\n";
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> C >> T;
    while (T--) solve();
    return 0;
}
