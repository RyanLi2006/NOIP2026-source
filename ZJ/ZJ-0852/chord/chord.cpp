// tuxiaolai
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll gcd(const ll a, const ll b) {
    return a % b ? gcd(b, a % b) : b;
}

ll lcm(const ll a, const ll b) {
    return a / gcd(a, b) * b;
}

int c, T;
ll a, b, res;

void solve(const ll d) {
    const ll tmp = (d - a % d) % d;
    res = min(res, lcm(a + tmp, b + tmp));
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    cin >> c >> T;

    while (T--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        const ll d = abs(a - b);
        res = 1e18;
        for (ll i = 1; i * i <= d; i++) {
            if (d % i == 0) {
                solve(i), solve(d / i);
            }
        }
        cout << res << '\n';
    }



    return 0;
} // g++ chord.cpp -o chord -std=c++14 -Wall -Wextra -Wconversion -Wshadow -Wl,--stack=512000000