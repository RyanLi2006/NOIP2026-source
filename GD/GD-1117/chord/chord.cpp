#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, s, t) for (int i = s; i <= t; i++)
#define pre(i, s, t) for (int i = s; i >= t; i--)
int gcd(int a, int b) {
    if (!b) return a;
    return gcd(b, a % b);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t, a, b; cin >> c >> t;
    while (t-- && cin >> a >> b) {
        if (a == b) { cout << a << '\n'; continue; }
        int v = abs(a - b), res = a / gcd(a, b) * b;
        for (int i = 1; i * i <= v; i++) 
            if (v % i == 0) {
                int t = (i - a % i) % i;
                res = min(res, (a + t) / i * (b + t));
                if (v / i != i) {
                    int x = v / i;
                    t = (x - a % x) % x;
                    res = min(res, (a + t) / x * (b + t));
                }
            }
        cout << res << '\n';
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/