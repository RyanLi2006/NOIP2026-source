#include <bits/stdc++.h>
#define int long long
using namespace std;
bool flag = 0;
signed main() {
    freopen("brave7.in", "r", stdin);
    freopen("brave.in", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    cout << 17 << " " << t << "\n";
    while(t--) {
        int n, q; cin >> n >> q;
        cout << n << " " << q << "\n";
        for (int i = 1; i <= n; i++) {
            int x; cin >> x; cout << x << " ";
        } cout << "\n";
        for (int i = 1; i <= n; i++) {
            int x; cin >> x; cout << x << " ";
        } cout << "\n";
        while(q--) {
            int a, b, c; cin >> a >> b >> c;
            cout << a << " " << b << " " << c << "\n";
        }
    }
    return 0;
}
