// BLuemoon_
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 2e5 + 5;
const LL kP = 1e9 + 7;

LL cT, T = 1, a, b, ans, t;

void Solve(LL x) {
    LL p = x - (b % x);
    a += p, b += p, ans = min(ans, a * b / __gcd(a, b)), a -= p, b -= p;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    for (cin >> cT >> T; T; T--) {
        cin >> a >> b, a < b && (swap(a, b), 0), ans = a * b / __gcd(a, b), t = a - b;
        for (LL i = 1; i * i <= t; i++) {
            if (t % i == 0) {
                Solve(i), Solve(t / i);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}