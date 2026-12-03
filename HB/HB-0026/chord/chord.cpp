#include <bits/stdc++.h>
#define int long long
#define loop(i, a, b) for(int i = (a) ; i <= (int)(b) ; i++)
#define rloop(i, a, b) for(int i = (a) ; i >= (int)(b) ; i--)
#define chkmax(a, b) (a = max(a, b))
#define chkmin(a, b) (a = min(a, b))
#define lowbit(x) ((x) & (-(x)))
using namespace std;
const int N = 1e5 + 5;
int getmin(int a, int b, int d, int k) {
    int x = ((a + k - 1) / k) * k - a;
    return (a + x) / k * (b + x);
}
void solve() {
    int a, b; cin >> a >> b;
    if(a == b) return cout << a << '\n', void();
    if(a < b) swap(a, b);
    int d = a - b, ans = LLONG_MAX;
    for(int k = 1 ; k * k <= d ; k++) {
        if(d % k != 0) continue;
        // k = gcd(a + x, b + x)
        chkmin(ans, getmin(a, b, d, k));
        chkmin(ans, getmin(a, b, d, d / k));
    }
    cout << ans << '\n';
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, t; cin >> c >> t; while(t--)
    solve();
    return 0;
}