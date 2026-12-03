#include <bits/stdc++.h>

using ll = long long;
#define f first
#define s second
const int inf = (1 << 30) - 1;
const ll INF = 1ll << 60;
std::mt19937_64 rng(time(0));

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
    int a = rng() % 10000 + 1, b = rng() % 10000 + 1;
    std::cout << a << ' ' << b << '\n';
}

int main() {
    freopen("chord.in", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    t = rng() % 100 + 1;
    std::cout << 0 << ' ' << t << '\n';
    while (t--) solve();
    return 0;
}