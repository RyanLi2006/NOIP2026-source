#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int C, T;

ll myGCD(ll a, ll b) {
    if (b == 0) return a;
    else return myGCD(b, a % b);
}

ll myLCM(ll a, ll b) {
    return a * b / myGCD(a, b);
}

void solve() {
    ll a, b;
    cin >> a >> b;

    if (a < b) swap(a, b);

    ll g = myGCD(a, b);
    a /= g, b /= g;

    if (a % b == 0) {
        cout << a * g << "\n";
        return;
    }

    ll c = a - b;

    if (c == 1) {
        cout << a * b * g << "\n";
        return;
    }

    ll ans = INF;
    for (ll i=1; i*i<=c; i++) {
        if (c % i == 0) {
            ll x = i, y = c / i;
            ll p1 = (b + x - 1) / x * x;
            ll p2 = (b + y - 1) / y * y;
            ll q1 = a + (p1 - b);
            ll q2 = a + (p2 - b);
            ans = min(ans, min(myLCM(p1, q1), myLCM(p2, q2)));
        }
    }

    if (ans == INF) cout << a * b * g << "\n";
    else cout << ans << "\n";
    return;
}

int main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    cin >> C >> T;

    while (T--) solve();

    return 0;
}
