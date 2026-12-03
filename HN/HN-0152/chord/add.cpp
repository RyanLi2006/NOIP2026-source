#include<bits/stdc++.h>
using namespace std;
#define int long long
int a, b;
int lcm(int x, int y) {
    return x * y / __gcd(x, y);
}
void solve() {
    cin >> a >> b;
    if (a < b) {swap(a, b);} // a >= b
    int cnt = a - b;
    if (a == 1 || b == 1) {
        cout << a * b << '\n';
        return ;
    }
    if (cnt == 0) {
        cout << a << '\n';
        return ;
    }
    if (cnt == 1) {
        cout << a * b << '\n';
        return ;
    }
    if (cnt <= 100000) {
        int minn = 1e18;
        for (int x = 0; x <= a * b; ++x) {
            int k = lcm(a + x, b + x);
            minn = min(minn, k);
        }
        cout << minn << '\n';
        return ;
    }
    cout << (a - b) * 2 << '\n';
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while (T--) {
        solve();
    }
}
    // ios::sync_with_stdio(0);
    // cin.tie(0); cout.tie(0);