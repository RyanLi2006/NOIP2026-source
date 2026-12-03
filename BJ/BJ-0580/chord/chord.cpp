#include <bits/stdc++.h>
using namespace std;
constexpr int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}
constexpr long long func(int a, int b, int x) {
    return static_cast<long long>(a + x) * (b + x) / gcd(b + x, a - b);
}
inline vector<int> all_factors(int n) {
    vector<int> fac;
    for (int i = 1; static_cast<long long>(i) * i <= n; ++i) {
        if (n % i == 0) {
            fac.emplace_back(i);
        }
    }
    auto facsz = fac.size();
    for (int i = 0; i < facsz; ++i) {
        auto val = fac[i];
        if (n / val != val) {
            fac.emplace_back(n / val);
        }
    }
    return fac;
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        if (a < b) {
            swap(a, b);
        }
        auto delta = a - b;
        auto factors = all_factors(delta);
        auto mn = func(a, b, 0);
        for (auto bx : factors) {
#ifdef lyt
            cerr << "bx = " << bx << '\n';
#endif
            auto x = bx - b;
#ifdef lyt
            cerr << "x[beixuan] = " <<  x << '\n';
#endif
            if (x < 0) {
                continue;
            }
#ifdef lyt
            cerr << "x=" <<  x << '\n';
#endif
            mn = min(mn, func(a, b, x));
        }
        // bx = k delta
        if (delta != 0) {
            auto bx = static_cast<long long>(b / delta + 1) * delta;
            mn = min(mn, func(a, b, bx - b));
        }
        cout << mn << '\n';
    }
    return 0;
}