#include <bits/stdc++.h>
#define int long long
#define Pii pair<int, int>
#define Fr first
#define Sc second

using namespace std;

const int INF = 1e18;

int l(int a, int b) {
    return a / __gcd(a, b) * b;
}

signed main() { 
    ios:: sync_with_stdio(0), cin.tie(0);
    // freopen("chord6.in", "r", stdin);
    // freopen("tmp.out", "w", stdout);
    int c, T; for (cin >> c >> T; T; T--) {
        int a, b, ans, Mx; cin >> a >> b, ans = INF;
        for (int x = 0; x <= abs(a - b); x++) {
            int tmp = l(a + x, b + x);
            if (tmp <= ans) {
                ans = tmp; Mx = x;
            }
        }
        cout << ans << '\n';
    }
    // cout << __gcd(1099999890, 999999900) << '\n';
    return 0;
}
/*
cd "/home/noilinux/HN-0053/chord" && ulimit -s 1024000 && g++ tmp.cpp -o tmp -Wall -O2 && ./tmp
*/