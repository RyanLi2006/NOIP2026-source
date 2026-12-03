#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
void work() {
    __int128 a, b;
    ll ta, tb;
    cin >> ta >> tb;
    a = ta, b = tb;
    if(a == b) {
        cout << ta << "\n";
        return ;
    }
    if(a < b)
        swap(a, b);
    if(a % b == 0) {
        cout << max(ta, tb) << "\n";
        return ;
    }
    __int128 x = a - b, zx = ((a - b - b) % x + x) % x;
    for(__int128 i = 2; i * i <= x; i++) {
        if(x % i == 0) {
            if(x / i >= b)
            zx = min(zx, (x / i - b));
            if(i >= b)
            zx = min(zx, (i - b)); 
        }
    }
    a += zx;
    b += zx;
    ll ans = a * b / __gcd(a, b);
    // cout << (ll)a << " " << (ll)b << " " << (ll)zx
    cout << ans << "\n";
    return ;
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);     cout.tie(0);
    ll c, t;
    cin >> c >> t;
    while(t--)
        work();
    return 0;
}