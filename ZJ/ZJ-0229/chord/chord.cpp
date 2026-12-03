/*
9:05 Pass

哎哟，这唐题写了这么久，是不是该退役了。

不对，已经退役了。

*/

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int a, b;
int Gcd(int a, int b) {
    if(b == 0) return a;
    return Gcd(b, a % b);
}
int calc(int i) {
    int v = i * (a / i);
    if(v < a) v += i;
    int x = v - a;
    return (a + x) * (b + x) / Gcd(a + x, b + x);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t --) {
        cin >> a >> b;
        if(a == b) {
            cout << a << "\n";
            continue;
        }
        if(a < b) swap(a, b);
        int d = a - b;
        int ans = 1e18;
        for(int i = 1; i <= d / i; i ++) {
            if(d % i != 0) continue;
            ans = min(ans, min(calc(i), calc(d / i)));
        }
        cout << ans << "\n";
    }
    // cerr << clock() * 1.0 / CLOCKS_PER_SEC << "\n";
    return 0;
}