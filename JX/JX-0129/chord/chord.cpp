#include <bits/stdc++.h>

#define int long long

using namespace std;

int c, T;
int a, b;

void solve () {
    cin >> a >> b;
    if (a > b) swap (a, b);
    int k = b - a, ans = 0;

    if (a == b) ans = a;
    else if (b % a == 0) ans = b;
    else if (a % k == 0 && b % k == 0) ans = (a * b) / __gcd (a, b);
    else if (a <= 1000 && b <= 1000 || k <= 10000) {
        ans = 1e18 + 7;
        for (int x = 0; x <= k; x++) {
            __int128 sum = (a + x) * (b + x);
            int t = sum / __gcd (a + x, b + x);
            ans = min (ans, t);
        }
    } else {
        if (k > a) {
            __int128 t = k * (b + k - a);
            ans = t / __gcd (b + k - a, k);
        } else {
            int aa = k * (a / k + (a % k != 0));
            __int128 t = (aa - a + b) * aa;
            ans = t / __gcd (aa, aa - a + b);
        }
    }
    cout << ans << endl;
}

signed main () {
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);

    ios::sync_with_stdio (false);
    cin.tie (0); cout.tie (0);

    cin >> c >> T;
    while (T--) solve ();
    return 0;
}
