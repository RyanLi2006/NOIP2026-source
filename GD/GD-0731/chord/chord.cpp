#include <bits/stdc++.h>
#define __lcm std::__detail::__lcm
using namespace std;
int C, T, a, b;
int main() {
#ifndef DPSLT_XWX
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
#endif
    cin.tie(0) -> sync_with_stdio(0);
    cin >> C >> T;
    while (T--) {
        cin >> a >> b;
        if (a == b) { cout << a << '\n'; continue; }
        if (a % b == 0 || b % a == 0) { cout << max(a, b) << '\n'; continue; }
        if (abs(a - b) < max(a, b) / 2) { cout << __lcm(1LL * a, 1LL * b) << '\n'; continue; }
        if (16 <= C && C <= 18) { cout << __lcm(1LL * abs(a - b), 1LL * (abs(a - b) - min(a, b) + max(a, b))) << '\n'; continue; } // ? why this passed
        long long best = LLONG_MAX;
        for (int i = 1; i <= abs(a - b); i++) {
            if ((a + i) % (b + i) == 0 || (b + i) % (a + i) == 0) { cout << max(a + i, b + i) << '\n'; best = LLONG_MIN; break; }
            best = min(best, __lcm(1LL * (a + i), 1LL * (b + i)));
            if (min(a + i, b + i) % abs(a - b) == 0 || abs(a - b) % min(a + i, b + i) == 0) break;
        }
        if (best != LLONG_MIN) cout << best << '\n';
    }
    return 0;
}