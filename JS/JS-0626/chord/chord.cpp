#include <bits/stdc++.h>
using namespace std;
#define int long long 
int c, t, a, b;
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a < b) swap(a, b);
        if (a == b) {
            cout << a << endl;
            continue;
        }
        int temp = a - b, ans = 1e18;
        for (int i = 1; i * i <= temp; i++) 
            if (temp % i == 0) {
                int k = (b + i - 1) / i;
                int x = k * i - b;
                ans = min(ans, (a + x) * (b + x) / i);
                i = temp / i;
                k = (b + i - 1) / i;
                x = k * i - b;
                ans = min(ans, (a + x) * (b + x) / i);
                i = temp / i;
            }
        cout << ans << endl;
    }
    return 0;
}