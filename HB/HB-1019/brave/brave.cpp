#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n;
ll a[611111];
ll x[611111];
ll f (ll b, ll y, ll r) {
    ll op = 1;
    ll nextx = upper_bound (x, x+600001, y) - x;
    while (r>0){
        if (b >= a[nextx]) {
            r -= abs (x[nextx] - y);
            if (r < 0) return b;
            y = x[nextx];

            b += a[nextx];
            a[nextx] = 0;

            nextx += op;

        } else {
            r -= abs (x[nextx]-y);
            if (r < 0) return b;
            y = x[nextx];

            op *= -1;
            nextx += op;
        }
    }
}
int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    x[0] = INT_MIN;
    ll c, t;
    cin >> c >> t;
    while (t--) {
        ll q, b, y, r;
        cin >> n >> q;
        x[n+1] = INT_MAX;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; ++i) {
            cin >> x[i];
        }
        while (q--){
            cin >> b >> y >> r;
            cout << f (b, y, r) << " ";
        }
        cout << "\n";
    }

    return 0;
}
