#include <bits/stdc++.h>
#define INF 1000000000000000000
using namespace std;

int c, t, a, b, d;
long long ans;

long long deal(int i) {
    long long x = ((a - 1) / i + 1) * i,
              y = ((b - 1) / i + 1) * i;
    return x * y / __gcd(x, y);
}

void solve() {
	cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a < b) {
            swap(a, b);
        }
        d = a - b, ans = INF;
        if (!d) {
            cout << a << '\n';
            continue;
        }
        if (d == 1) {
            cout << 1ll * a * b << '\n';
            continue;
        }
        for (int i = 1; i * i <= d; ++i) {
            if (d % i) {
                continue;
            }
            ans = min(ans, deal(i));
            ans = min(ans, deal(d / i));
        }
        cout << ans << '\n';
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    solve();
	return 0;
}