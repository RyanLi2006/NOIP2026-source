#include<bits/stdc++.h>
#define int long long
using namespace std;
int a, b;
int lcm(int a, int b) {
    return a * b / __gcd(a, b);
}
signed main() {
    // freopen("err.out", "w", stderr);
    // freopen("chord.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    while(t--) {
        cin >> a >> b;
        if(a > b) swap(a, b);
        if(!(b % a)) {
            cout << b << '\n';
            continue;
        }
        int x = b - a, z = b / x, res = min(lcm(a, b), z * (z + 1) * x);
        if(x < a) cout << res << '\n';
        else {
            // cerr << x << endl;
            for(int i = 1; i * i <= x; i++) {
                if(x % i) continue;
                // cerr << i << ' ' << x / i << endl;
                if(x / i >= a) res = min(res, x / i + x);
                if(i >= a) res = min(res, i + x);
            }
            cout << res << '\n';
        }
    }
    return 0;
}