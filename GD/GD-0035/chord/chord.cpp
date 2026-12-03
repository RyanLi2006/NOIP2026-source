#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;

template<typename T> void chkMin(T &x, T y) { x = y < x ? y : x; }
template<typename T> void chkMax(T &x, T y) { x = y > x ? y : x; }

int tid, tc, a, b;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> tid >> tc;
    while (tc--) {
        cin >> a >> b;

        if (a < b) swap(a, b);

        auto calc = [&](int d) {
            int x = (d - b % d) % d;
            return (ll)(a + x) / d * (b + x);
        };

        int df = a - b;
        ll ans = (ll)a / __gcd(a, b) * b;
        for (int d = 1; (ll)d * d <= df; ++d) {
            if (df % d) continue;
            chkMin(ans, calc(d));
            if (d * d != df) chkMin(ans, calc(df / d));
        }

        cout << ans << '\n';
    }

    return 0;
}