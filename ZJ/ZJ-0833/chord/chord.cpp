#include <bits/stdc++.h>
#define int long long
using namespace std;

int lcm(int a, int b) { return a / __gcd(a, b) * b; }
vector<int> fac;

void solve() {
    int a, b; cin >> a >> b;
    if (a == b) {
    	cout << a << '\n';
    	return ;
	}
    int ans = lcm(a, b), g = __gcd(a, b);
    if (a < b) swap(a, b);
    fac.clear();
    int n = a - b, k = (a - 1) / n;
    ans = min(ans, (k * k + k) * n);
    for (int i = 1; i * i <= n; i++)
        if (n % i == 0) {
            if (i >= b) fac.emplace_back(i);
            if (i * i != n && n >= b * i) fac.emplace_back(n / i);
        }
    for (int y : fac) {
    	int x = y - b;
        ans = min(ans, lcm(a + x, y));
    }
    cout << ans << '\n';
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);

    int c, t; cin >> c >> t;
    while (t--) solve();

    return 0;
}
