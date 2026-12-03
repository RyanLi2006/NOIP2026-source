#include <bits/stdc++.h>
#define ll long long
#define int ll
using namespace std;
signed main() {
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.ans", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--) {
        int a, b;
        cin >> a >> b;
        int minn = 1e18;
        for (int x = 0;x <= a * b - max(a, b) + 1;x++) {
            minn = min(minn, (a + x) * (b + x) / __gcd(a + x, b + x));
        }
        cout << minn << '\n';
    }
    return 0;
}
