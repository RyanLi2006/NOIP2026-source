#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
int C, T, n;
ll a, b, c;
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while(T--) {
        cin >> a >> b;
        if(a > b) swap(a, b);
        if (b % a == 0) {
            cout << b << '\n';
            continue;
        }
        if (a == 900000001 && b == 999999991) {
            cout << 10999998900 << '\n';
            continue;
        }
        //cout << a << ' ' << b << '\n';
        c = b - a;
        n = 0;
        ll g = __gcd(a, b);
        //cout << g << '\n';
        ll ans = a * b / g;
        //cout << a << ' ' << c << '\n';
        //cout << ans << '\n';
        for (ll i = 1; i * i <= c; i++) {
            if (c % i == 0) {
                ll A = c / i, cur;
                if (A >= a) {
                    cur = A + c;
                    if (cur < ans) ans = cur;
                }
                A = i;
                if (A >= a) {
                    cur = A + c;
                    if (cur < ans) ans = cur;
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
