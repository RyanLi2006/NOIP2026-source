#include <bits/stdc++.h>
#define int long long
using namespace std;

void solve() {
    int a, b, d, x, tmp, ans = LLONG_MAX;
    cin >> a >> b;
    if(a > b) swap(a, b);
    d = b - a;
    if(d == 0) {
        cout << a << endl;
        return;
    }
    /*
    if(b % a == 0) {
        cout << b << endl;
        return;
    }
    */
    if(d < a) {
        // consider the multiplier of d. Greed strategy
        tmp = (a + d - 1) / d * d;
        x = tmp - a;
        ans = (a + x) / __gcd(a + x, b + x) * (b + x);
    }

        // consider the larger factors of d. Enumeration strategy O(sqrt(n))
    for(int i = 1; i * i <= d; i++) {
        if(a <= d / i) {
            x = d / i - a;
            ans = min(ans, (a + x) / __gcd(a + x, b + x) * (b + x));
        }
        if(a <= i) {
            x = i - a;
            ans = min(ans, (a + x) / __gcd(a + x, b + x) * (b + x));
        }
    }
    cout << ans << endl;
}


signed main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
