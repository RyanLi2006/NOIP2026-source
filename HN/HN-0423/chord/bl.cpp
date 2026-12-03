#include <bits/stdc++.h>

using ll = long long;
#define f first
#define s second
const int inf = (1 << 30) - 1;
const ll INF = 1ll << 60;

int c, t;
ll a, b, ans;

ll gcd(int a, int b) {
    if (!b) return a;
    return gcd(b, a % b);
}

ll lcm(ll a, ll b) {
    return a * b / gcd(a, b);
}

void solve() {
    std::cin >> a >> b, ans = lcm(a, b);
    if (a <= b) std::swap(a, b);
    ll d = a - b;
    for (ll i = 1; i <= d; i++) ans = std::min(ans, lcm(a + i, b + i));
    std::cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("bl.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    std::cin >> c >> t;
    while (t--) solve();
    return 0;
}
