#include <bits/stdc++.h>
using namespace std;

ifstream inf("chord.in");
ofstream ouf("chord.out");

using i64 = long long;
using i128 = __int128_t;

int main() {
    ios::sync_with_stdio(false), inf.tie(nullptr);

    int c, t;
    inf >> c >> t;
    for (int cas = 1; cas <= t; ++cas) {
        i64 a, b;
        inf >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) ouf << a << "\n";
        else {
            i64 del = b - a;
            i128 ans = LONG_LONG_MAX;
            auto calc = [&](i64 d) -> void {
                assert(a % d == b % d);
                i128 cur = i128(d) * i128((a + d - 1) / d) * i128((b + d - 1) / d);
                ans = min(ans, cur);
            };
            for (i64 d = 1; d * d <= del; ++d) {
                if (del % d == 0) {
                    calc(d);
                    calc(del / d);
                }
            }
            ouf << i64(ans) << "\n";
        }
    }

    ouf.flush();
    return 0;
}