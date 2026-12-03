#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;

void work(int i, int & ans) {
    int x = (i - a % i) % i;
    if((a + x) % i || (b + x) % i) {
        return;
    }
    ans = min(ans, (a + x) * (b + x) / i);
}

void solve() {
    cin >> a >> b;
    int ans = 1e18;
    for(int i = 0; i <= a * b; i++) {
        ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
    }
    cout << ans << "\n";
}

signed main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.ans", "w", stdout);

    cin >> c >> t;
    while(t--) {
        solve();
    }

    return 0;
}