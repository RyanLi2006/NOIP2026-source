#include <bits/stdc++.h>
#define int long long
#define epk emplace_back
using namespace std;
const int inf = 1e18;
int c, t;
int gcd(int x, int y) {
    return (!y) ? x : gcd(y, x % y);
}
int lcm(int x, int y) {
    return x / gcd(x, y) * y;
}
bool prime(int x) {
    if (x == 2) return 1;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}
void solve() {
    int x, y;
    cin >> x >> y;
    int Min = min(x, y), Max = max(x, y);
    x = Min, y = Max;
    int d = y - x;
    if (d == 0) {
        cout << x << "\n";
    } else if (d == 1) {
        cout << x * y << "\n";
    } else if (prime(d)) {
        int ans = lcm(x, y);
        int k = x / d + 1;
        ans = min(ans, k * (k + 1) * d);
        cout << ans << "\n";
    } else {
        vector<int> vec;
        int nd = d;
        for (int i = 2; i * i <= nd; i++)
            if (nd % i == 0) {
                while (nd % i == 0) {
                    vec.epk(i);
                    nd /= i;
                }
            }
        if (nd > 1) vec.epk(nd);
        int len = vec.size();
        int ans = inf;
        for (int mask = 0; mask < (1 << len); mask++) {
            int mul = 1;
            for (int i = 0; i < len; i++) {
                if ((mask >> i) & 1) {
                    mul *= vec[i];
                }
            }
            int k;
            if (x % mul == 0) k = x / mul;
            else k = x / mul + 1;
            int a = k * mul;
            //cout << "chs: " << mul << " " << a << " " << d << " " << a / gcd(a, d) * (a + d) << "\n";
            ans = min(ans, a / gcd(a, d) * (a + d));
        }
        cout << ans << "\n";
    }
    return ;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
