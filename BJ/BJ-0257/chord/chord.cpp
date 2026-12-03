#include <bits/stdc++.h>
#define int long long
using namespace std;
int up(int x, int y) {
    int res = x / y;
    return (res * y == x ? res : res + 1) * y;
}
void Solve() {
    int a, b, ans = 1e18;
    cin >> a >> b;
    if(a == b) {
        cout << a << endl;
        return ;
    }
    if(b < a) swap(a, b);
    for(int i = 1; i * i <= b - a; i++) {
        if((b - a) % i == 0) {
            int x;
            x = (b - a) / i;
            if(a % x == b % x)
                ans = min(ans, (up(a, x) * up(b, x)) / x);
            x = i;
            if(a % x == b % x)
                ans = min(ans, (up(a, x) * up(b, x)) / x);
        }
    }
    cout << ans << endl;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while(T--) Solve();
    return 0;
}