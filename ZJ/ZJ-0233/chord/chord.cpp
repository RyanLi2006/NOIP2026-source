#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 1e18;
int gcd(int a, int b) {
    return ((a % b == 0) ? b : gcd(b, a % b));
}
int ans, a, b;
void solve(int k) {
    int t = 0;
    if (a % k == 0) t = a / k;
    else t = a / k + 1;
    ans = min(t * (t - (a / k) + (b / k)) * k, ans);
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int C, T; cin >> C >> T;
    while (T --) {
        cin >> a >> b;
        int c = abs(a - b); ans = inf;
        if (c == 0) {
            cout << a << "\n";
            continue;
        }
        for (int i = 1;i * i <= c;i ++) {
            if (c % i != 0) continue;
            solve(i);
            if (i * i != c) solve(c / i);
        } cout << ans << "\n";
    }
} 