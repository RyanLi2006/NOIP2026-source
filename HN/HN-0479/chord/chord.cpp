#include <bits/stdc++.h>
#define int long long

using namespace std;

int test;

int lcm(int x, int y) {
    return x * y / __gcd(x, y);
}

void solve() {
    int a, b;
    cin >> a >> b;
    if (10 <= test && test <= 12) {
        cout << a * b << endl;
        return ;
    }
    if (16 <= test && test <= 18) {
        if (a > b) swap(a, b);
        int tmp = b - a;
        if (a % tmp) {
            cout << b + ((a / tmp) + 1) * tmp << endl;
        } else {
            cout << b << endl;
        }
        return ;
    }
    int ans = 1e18;
    int tmp = 0;
    for (int i = 0; i <= abs(a - b); i++) {
        if ((a + i) % (b + i) == 0 || (b + i) % (a + i) == 0) {
            cout << max(a + i, b + i) << endl;
            return ;
        }
        ans = min(ans, lcm(a + i, b + i));
    }
    cout << ans << endl;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T = 1;
    cin >> test >> T;
    while (T--) {
        solve();
    }
    fclose(stdin);
    fclose(stdout);
}
