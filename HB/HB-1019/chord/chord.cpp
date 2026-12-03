#include<bits/stdc++.h>
#define ll long long
using namespace std;
bool isPrime (ll x) {
    for (int i = 2; i*i <= x; ++i) {
        if (!(x%i)) return 0;
    }
    return 1;
}
ll gcd (ll x, ll y) {
    if (y == 0) {
        return x;
    }
    return gcd (y, x%y);
}
ll lcm (ll x, ll y) {
    return x / gcd (x, y) * y;
}
ll a, b, c;

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << "\n";
            continue;
        }
        if (a>b) swap (a, b);
        if (b%a == 0) {
            cout << b << "\n";
            continue;
        }
        c = b-a;
        if (c == 1) {
            cout << a * b << "\n";
            continue;
        }
        if (c <= 10000) {
            ll ans = 1000000000000000;
            for (ll i = b; i <= b+c+1; ++i) {
                ans = min (ans, lcm (i-c, i));
            }
            cout << ans << "\n";
            continue;
        }
        if (isPrime (c)) {
            ll A = (a+c-1)/c*c;
            ll B = (b+c-1)/c*c;
            cout << lcm (A, B) << "\n";
            continue;
        }
        ll ans = 100000000000000;
        for (ll i = 0; i <= c+1; ++i) {
            ans = min (ans, lcm (a+i, b+i));
        }
        cout << ans << "\n";
    }
    return 0;
}
