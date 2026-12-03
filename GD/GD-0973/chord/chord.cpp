#include<bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

constexpr ll INF = 0x3f3f3f3f3f3f3f3f;

int c, t;


bool check(ll n) {
    if (n == 1) return 0;
    if (n % 2 == 0) return 0;
    for (int i = 3; i <= sqrt(n); i++) 
        if (n % i == 0) return 0;
    return 1;
}

ll gcd(ll x, ll y) { return y == 0 ? x : gcd(y, x % y); }
ll lcm(ll x, ll y) { return x / gcd(x, y) * y; }

signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;

    while (t--) {
        ll a, b; cin >> a >> b;
        if (a > b) swap(a, b);
        ll diff = b - a;
        if (a == 1 || b == 1) cout << lcm(a, b) << '\n';
        else if (a == b) cout << a << "\n";
        else if (a + 1 == b) cout << a * b << "\n";
        else if (b - a <= (ll)(1e5)) {
            ll res = INF;
            for (ll i = 0; i <= diff; i++) {
                res = min(lcm(i + a, i + b), res);
            }
            cout << res << "\n";
        }
        else {
            if (check(diff - a) || check(diff)) 
                { cout << diff - a + b << "\n"; continue; }
            ll d = diff - a;
            ll aa = diff;
            ll bb = d + b;
            ll A = aa, B = bb;
            // cout << A << " " << B << "\n"; 
            // cout << aa << " " << bb << " " << gcd(aa, bb) << "\n";
            ll g = gcd(aa, bb);
            aa /= g;
            bb /= g;
            ll lm = lcm(aa, bb);
            // cout << g << " " << aa << " " << bb << " " << lm << "\n";
            // cout << aa << " " << bb << " " << gcd(aa, bb) << "\n";
            A /= lm;
            d = A - a;
            // cout << A << " " << d << " " << b + d << "\n";
            cout << lcm(A, b + d) << "\n";
        }
    } 

    return 0;
}
