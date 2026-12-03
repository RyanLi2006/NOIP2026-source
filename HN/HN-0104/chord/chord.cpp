#include<bits/stdc++.h>
#define int long long
using namespace std;
int a, b;
inline int lcm(int a, int b) {
    return a * b / __gcd(a, b);
}
inline int calc(int x) {
    int y = ceil(1.0 * a / x), z = ceil(1.0 * b / x);
    return lcm(y, z) * x;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    while(t--) {
        cin >> a >> b;
        if(a > b) swap(a, b);
        int x = b - a, res = lcm(a, b);
        for(int i = 1; i * i <= x; i++) {
            if(x % i) continue;
            res = min({res, calc(i), calc(x / i)});
        }
        cout << res << '\n';
    }
    return 0;
}