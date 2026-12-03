#include <bits/stdc++.h>
#define For(i, j, k) for (int i = j; i <= k; ++ i)
#define Rof(i, j, k) for (int i = j; i >= k; -- i)
#define eb emplace_back
using namespace std;
using ll = long long;
using db = double;
using vi = vector<int>;
const ll inf = 4e18;
int c, t;
ll a, b;
ll gcd(ll x, ll y) { return !y ? x : gcd(y, x % y); }
ll lcm(ll x, ll y) { return 1ll * x * y / gcd(x, y); }
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t -- ) {
        cin >> a >> b;
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        if (a < b) swap(a, b);
        if (a == b + 1) {
            cout << a * b << '\n';
            continue;
        }
        if (a <= 1000) {
            ll ans = inf;
            For (i, 0, lcm(a, b)) ans = min(ans, lcm(a + i, b + i));
            cout << ans << '\n';
            continue;
        }
        ll x = a - b;
        vector<ll> ys;
        ys.push_back(x);
        for (int i = 2; i <= x / i; ++ i) {
            if (x % i == 0) {
                ys.eb(i);
                if (i != x / i) ys.eb(x / i);
            }
        }
        ll ans = inf;
        ll t = x;
        ll tt = a / t + (a % t != 0);
        ans = min(ans, tt * t);
        cout << ans << '\n';
    }
    return 0;
}