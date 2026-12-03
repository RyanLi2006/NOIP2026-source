#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
int cas, T, a, b;
int calc(int x) {
    return (a+x) * (b+x) / __gcd(a+x, b+x);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> cas >> T;
    while (T--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << "\n";
            continue;
        }
        if (a < b) swap(a, b);
        int d = a - b;
        int mi = LLONG_MAX;
        for (int i=1;i*i<=d;i++) {
            if (d % i == 0) {
                mi = min(mi, calc((b + i - 1) / i * i - b));
                mi = min(mi, calc((b + d/i - 1) / (d/i) * (d/i) - b));
            }
        }
        cout << mi << "\n";
    }
    return 0;
}