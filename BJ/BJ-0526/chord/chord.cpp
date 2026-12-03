#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll c, t, a, b, x, y, g;

ll exgcd (ll a, ll b, ll &x, ll &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    ll g = exgcd(b, a % b, x, y);
    ll tmp = x;
    x = y;
    y = (tmp - (a / b) * y);
    return g;
}

void solve () {
    cin >> a >> b;
    if (a == b) {
        cout << a << "\n";
        return;
    }
    if (b > a) {
		swap(a, b);
	}
	ll ans = a * b / __gcd(a, b);
	for (int i = 1; i * i <= a - b; ++i) {
        if ((a - b) % i != 0) {
            continue;
        }
        g = exgcd(i, -i, x, y);
        x *= (a - b) / g;
        y *= (a - b) / g;
        ll k = 0;
        ll t1 = 1, t2 = 1;
        if (x * i < a) {
            k = max(k, (a - x * i + i - 1) / i);
        }
        if (y * i < b) {
            k = max(k, (b - y * i + i - 1) / i);
        }
        x = x + t1 * k;
        y = y + t2 * k;
        ans = min(ans, (x * i) / __gcd(x * i, a - b) * y * i);
        int j = (a - b) / i;
        g = exgcd(j, -j, x, y);
        x *= (a - b) / g;
        y *= (a - b) / g;
        k = 0;
        t1 = 1;
        t2 = 1;
        if (x * j < a) {
            k = max(k, (a - x * j + j - 1) / j);
        }
        if (y * j < b) {
            k = max(k, (b - y * j + j - 1) / j);
        }
        x = x + t1 * k;
        y = y + t2 * k;
        ans = min(ans, (x * j) / __gcd(x * j, a - b) * y * j);
	}
	cout << ans << "\n";
}

int main () {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
