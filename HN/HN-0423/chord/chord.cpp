#include <bits/stdc++.h>

using ll = long long;
#define f first
#define s second
const int inf = (1 << 30) - 1;
const ll INF = 1ll << 60;

int c, t;
ll a, b, ans;

ll gcd(ll a, ll b) {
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
    for (ll i = 1; i * i <= d; i++) if (d % i == 0) {
        ll tmp = b, tmp1 = a;
        b = (b + i - 1) / i * i, a += b - tmp;
        // std::cout << "a, b : " << a << ' ' << b << '\n';
        ans = std::min(ans, lcm(a, b));
        a = tmp1, b = tmp;
        ll k = d / i;
        b = (b + k - 1) / k * k, a += b - tmp;
        ans = std::min(ans, lcm(a, b));
        // std::cout << "a, b : " << a << ' ' << b << '\n';
        a = tmp1, b = tmp;
    }
    std::cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    std::cin >> c >> t;
    while (t--) solve();
    return 0;
}