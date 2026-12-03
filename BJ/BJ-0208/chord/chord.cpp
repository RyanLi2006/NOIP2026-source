#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll gcd(ll a, ll b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

ll lmx(ll a, ll b) {
    return a * b / gcd(a, b);
}

void solve() {
    ll a, b;
    cin >> a >> b;
    if (a > b) swap(a, b);
    ll diff = b - a;
    ll lab = lmx(a, b);
    ll ans  = lmx(a, b);
    ll top = (ll)sqrtl((long double) diff) + 200;
    for (ll fr = 1; fr < top; ++fr) {
        if (diff % fr == 0) {
            if (a <= fr)
                ans = min(ans, fr + diff);
            if (a <= diff / fr)
                ans = min(ans, diff / fr + diff);
        }
    }
    if (diff != 0)  {
        int k = (a + diff - 1) / diff;
        ans = min(ans, diff * k * (k + 1));
    }
    cout << ans << '\n';
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >>t;
    //cout<<unitbuf;
    while (t--)
        solve();
}
