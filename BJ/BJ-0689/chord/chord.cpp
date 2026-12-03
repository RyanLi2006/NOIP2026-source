#include <iostream>
#include <cstdio>
#include <vector>
using namespace std;
#define ll long long
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        if (a == b) { cout << a << endl; continue; }
        int x = max(a - b, b - a);
        vector<int> ds;
        for (ll i = 1; i * i <= x; i++) if (x % i == 0) {
            ds.push_back(i);
            if (i != x / i) ds.push_back(x / i);
        }
        ll ans = 1e18;
        for (auto v : ds) {
            int y = (a + v - 1) / v * v - a;
            //cout << v << " " << 1ll * (a + y) * (b + y) / v << endl;
            ans = min(ans, 1ll * (a + y) * (b + y) / v);
        }
        cout << ans << endl;
    }
    return 0;
}