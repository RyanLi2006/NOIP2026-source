#include <bits/stdc++.h>

using namespace std;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int c, T;
    cin >> c >> T;
    while (T--) {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        int det = b - a;
        long long ans = 1ll * a * b / __gcd(a, b);
        for (int i = 1; i * i <= det; i++) {
            if (det % i == 0) {
                int x = i;
                int v = (x - a % x) % x;
                // cerr << x << " " << v << " " << det << "\n";
                ans = min(ans, 1ll * (a + v) * (b + v) / x);
                if (i * i != det) {
                    x = det / i;
                    v = (x - a % x) % x;
                    ans = min(ans, 1ll * (a + v) * (b + v) / x);
                }
            }
        }
        cout << ans << "\n";
        // exit(0);
    }
    return 0;
}