

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ldb;
#define rep(i, s, t) for(int i = s; i <= t; i++)
#define per(i, s, t) for(int i = t; i >= s; i--)

const ll mod = 998244353;
const int inf = 0x3f3f3f3f;
const ll infll = 0x3f3f3f3f3f3f3f3f;

ll a, b;
vector<ll> d;

void Solve () {

    cin >> a >> b;

    if (a == b) {
        cout << a << '\n';
        return;
    }

    d.clear();
    ll res = infll;

    if (a > b) {
        swap(a, b);
    }

    rep (i, 1, sqrt(a) + 1) {
        if ((b - a) % i == 0) {
            d.emplace_back(i);
            d.emplace_back((b - a) / i);
        }
    }

    for (ll x : d) {
        ll resa = (a + x - 1) / x * x, resb = (b + x - 1) / x * x;
        ll gcd = __gcd(resa, resb);
        ll ans = resa / gcd * resb;

        res = min(res, ans);
    }
    

    cout << res << '\n';

}

int main () {

    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cout << fixed << setprecision(15);

    int C, T;

    cin >> C >> T;

    while (T--) {
        Solve();
    }

    return 0;

}