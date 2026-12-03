// 100 chord 9:26
#include <bits/stdc++.h>
using namespace std;
#define int long long

int Ceil(int x, int y) {
    if(x % y == 0) return x / y;
    return (x / y) + 1;
}

int gcd(int x, int y) {
    return (y == 0) ? x : gcd(y, x % y);
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int cid, T; cin >> cid >> T;
    while(T--) {
        int a, b; cin >> a >> b;
        if(a < b) swap(a, b);
        if(a == b) {
            cout << a << "\n";
            continue;
        }
        int d = a - b, res = a * b / gcd(a, b);
        for(int i = 1; i * i <= d; i++) {
            if(d % i == 0) {
                int t = i;
                int x = (Ceil(a, t)) * t - a;
                __int128 tmp = (__int128)(a + x) * (b + x) / t;
                if(tmp < res) res = tmp;
                
                t = d / i;
                x = (Ceil(a, t)) * t - a;
                tmp = (__int128)(a + x) * (b + x) / t;
                if(tmp < res) res = tmp;
            }

        }
        cout << res << "\n";
    }
    return 0;
}
// 9:26