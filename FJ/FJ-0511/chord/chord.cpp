#include <bits/stdc++.h>
using namespace std;
#define int ll
using ll = long long;
#define Fr(i, s, t) for (int i(s); i <= (t); ++i)
#define Bk(i, t, s) for (int i(t); i >= (s); --i)
void Main() {
    int n, m;
    cin >> n >> m;
    if (n < m) swap(n, m);
    int x = n - m;
    vector<int> fac;
    Fr(i, 1, x / i) if (!(x % i)) fac.emplace_back(i), fac.emplace_back(x / i);
    int ans = n * m / __gcd(n, m);
    for (int x : fac) {
        int c = ((n - 1) / x + 1) * x - n;
        if (c < 0) continue;
        ans = min(ans, (n + c) * (m + c) / __gcd(n + c, m + c));
    }
    cout << ans << '\n';
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    while (t--) Main();
}
