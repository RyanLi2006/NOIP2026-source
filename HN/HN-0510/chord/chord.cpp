#include <iostream>
#include <cstdio>
using namespace std;
using ll = long long;

int c, T;

inline ll gcd(ll x, ll y) {return (y ? gcd(y, x % y) : x);}
inline ll lcm(ll x, ll y) {return x / gcd(x, y) * y;}

inline bool prime(ll x) {
    if (x == 1) return false;
    if (x == 2 || x == 3 || x == 5) return true;
    if (x % 2 == 0 || x % 3 == 0 || x % 5 == 0) return false;
    
    for (register ll i = 7; i * i <= x; ) {
        if (x % i == 0) return false;
        i += 4;
        if (x % i == 0) return false;
        i += 2;
    }

    return true;
}

inline void solve() {
    ll a, b;
    cin >> a >> b;
    if (a > b) {
        ll tmp = a;
        a = b, b = tmp;
    }

    if (b - a <= 10000) {
        ll ans = 1e18;
        for (register ll x = 0; x <= b - a; ++x) ans = min(ans, lcm(a + x, b + x));
        cout << ans << '\n';
        return ;
    }

    if (b - a == 1) {
        cout << a * b << '\n';
        return ;
    }

    if (prime(b - a)) {
        ll ans1, ans2;
        ll d = b - a, q = (a % d ? a / d + 1 : a / d), xx1 = d * q - a;
        ans1 = (a + xx1) * (b + xx1) / (b - a);
        for (register ll x = 0; ; ++x) if ((a + x) % (b - a)) {
            ans2 = (a + x) * (b + x);
            break;
        }
        cout << min(ans1, ans2) << '\n';
        return ;
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> T;
    while (T--) solve();
    return 0;
}