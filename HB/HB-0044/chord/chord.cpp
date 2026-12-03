#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll cid, t, a, b, ans, sz;

ll gcd(ll x, ll y) {
    if (x < y) swap(x, y);
    if (y == 0) return x;
    return gcd(y, x % y);
}

class Pair {
public: ll x, y;
};

vector<Pair> ifa;

ll qpow(ll x, ll y) {
    ll res = 1;
    while (y > 0) {
        if (y & 1) res *= x;
        x *= x;
        y >>= 1;
    }
    return res;
}

void dfs(ll x, ll mul) {
    if (x == sz) {
        ll nxt = (a + mul - 1) / mul * mul;
        ans = min(ans, nxt * (b + nxt - a) / mul);
        return;
    }
    for (ll i = 0; i <= ifa[x].y; i++) 
        dfs(x + 1, mul * qpow(ifa[x].x, i));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> cid >> t;

    while (t--) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (b % a == 0) cout << b << '\n';
        else {
            ll d = b - a;
            ifa.clear();
            for (ll i = 2; i * i <= d; i++) {
                if (d % i == 0) {
                    ifa.push_back({i, 0});
                    ll idx = ifa.size() - 1;
                    while (d % i == 0) {
                        ifa[idx].y++;
                        d /= i;
                    }
                }
            }
            if (d > 1) ifa.push_back({d, 1});
            ans = LLONG_MAX;
            sz = ifa.size();
            dfs(0, 1);
            cout << ans << '\n';
        }
    }

    return 0;
}