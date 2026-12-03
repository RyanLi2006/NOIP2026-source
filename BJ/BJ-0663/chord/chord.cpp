#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool v[40005];
ll p[40005], pr[40005], a, b, ans;
int t[40005], num[40005], cnt, _x;
void solve(int x, ll y) {
    if (x > _x) {
        ll u = y - b % y;
        if (b % y == 0) u = 0;
        ll a1 = a + u, b1 = b + u;
        ll g = __gcd(a1, b1);
        ans = min(ans, a1 * b1 / g);
        return;
    }
    ll o = 1;
    for (int i = 0; i <= num[x]; i++) {
        solve(x + 1, y * o);
        o = o * pr[x];
    }
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T; cin >> c >> T;
    for (int i = 2; i <= 32000; i++) {
        if (!v[i]) {
            p[++cnt] = i;
            for (int j = i + i; j <= 32000; j += i) v[j] = 1;
        }
    }
    //cout << cnt;
    while (T--) {
        cin >> a >> b;
        if (a < b) swap(a, b);
        if (a - b == 1) {
            ll j = a * b;
            cout << j << '\n';
            continue;
        }
        if (a % b == 0) {
            cout << a << '\n';
            continue;
        }
        ll w = a - b;
        _x = 0;
        for (int i = 1; i <= cnt; i++) {
            if (w % p[i] == 0) {
                _x++;
                pr[_x] = p[i];
                num[_x] = 0;
            }
            while (w % p[i] == 0) {
                w /= p[i];
                num[_x]++;
            }
            if (w == 1) break;
        }
        if (w > 1) {
            _x++;
            pr[_x] = w;
            num[_x] = 1;
        }
        ans = 1e18;
        solve(1, 1);
        cout << ans << '\n';
    }
    return 0;
}
