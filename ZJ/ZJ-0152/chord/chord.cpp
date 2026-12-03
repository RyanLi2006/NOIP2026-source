#include "bits/stdc++.h"
#define ll long long
#define F(i,x,y) for (int i = (x); i <= (y); ++ i)
#define D(i,x,y) for (int i = (x); i >= (y); -- i)
#define IOS ios :: sync_with_stdio (false); cin.tie (0); cout.tie (0);
#define OPEN freopen ("chord.in", "r", stdin); freopen ("chord.out", "w", stdout);
#define ull unsigned long long
using namespace std;
const ll N = 2e5 + 5, inf = 1e18;
const ll mod = 998244353LL; 

ll Gcd (ll x, ll y) {
    if (y == 0LL) return x;
    return Gcd (y, x % y);
}

vector <ll> v;

void Main () {
    ll a, b;
    cin >> a >> b;
    if (a < b) swap (a, b);
    else if (a == b) {
        cout << a << '\n';
        return ;
    }
    ll d = a - b;
    v.clear ();

    for (int i = 1; i * i <= d; ++ i) {
        if (d % i == 0) {
            v.push_back (i);
            if (i * i != d) v.push_back (d / i);
        }
    }
    // for (auto i : v) cerr << i << '\n';

    ll mn = inf;

    for (auto i : v) {
        ll u = a + (i - (b % i)) % i, v = b + (i - (b % i)) % i;
        // cerr << i << '\n';
        mn = min (mn, u * v / Gcd (u, v));
    }
    cout << mn << '\n';
}

int main () {
    OPEN
    IOS
    int c, t; cin >> c >> t;
    while (t --> 0) Main ();
}