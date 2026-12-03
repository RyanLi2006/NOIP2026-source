#include<bits/stdc++.h>
using namespace std;
#define int long long
int a, b;
int lcm(int x, int y) {
    return x * y / __gcd(x, y);
}
int minn = 1e18;
void wk(int x) {
    int ans = lcm(a + x, b + x);
    minn = min(minn, ans);
}
void solve() {
    minn = 1e18;
    cin >> a >> b;
    if (a < b) {swap(a, b);} //a >= b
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
    for (int i = 1; i * i <= cnt; ++i) {
        if (cnt % i == 0) {
            wk(i);
            wk(cnt / i);
        }
    }
    cout << minn << '\n';
}
signed main() {
    freopen("chord1.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--) {
        solve();
    }
}