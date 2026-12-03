#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;

void work(int i, int & ans) {
    int x = (i - a % i) % i;
    if((a + x) % i || (b + x) % i) {
        return;
    }
    ans = min(ans, (a + x) / i * (b + x));
}

void solve() {
    cin >> a >> b;
    if(a == b) {
        cout << a << "\n";
        return;
    }
    int w = abs(a - b), ans = a / __gcd(a, b) * b;
    for(int i = 1; i * i <= w; i++) {
        if(w % i == 0) {
            work(i, ans), work(w / i, ans);
        }
    }
    cout << ans << "\n";
}

signed main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;
    while(t--) {
        solve();
    }

    return 0;
}