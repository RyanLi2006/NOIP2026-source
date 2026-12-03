#include <bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int, int>
#define fi first
#define se second

int a, b, c, ans;
void gt(int x) {
    int nd = (a % x == 0 ? 0 : x - a % x);
    ans = min(ans, (a + nd) / x * (b + nd));
}
void solve() {
    cin >> a >> b, ans = 1e18 + 1;
    if(a > b) swap(a, b);
    c = b - a;
    if(!c) ans = a;
    for(int i = 1; i * i <= c; i++) {
        if(c % i) continue;
        gt(i), gt(c / i);
    }
    cout << ans << "\n";
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int ttt, T;
    cin >> ttt >> T;
    while(T--) solve();
    return 0;
}
