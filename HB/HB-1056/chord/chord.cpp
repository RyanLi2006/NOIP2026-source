#include <bits/stdc++.h>
#define debug(x) cerr << #x << " " << x << '\n';

using namespace std;
typedef long long ll;

void solve()
{
    ll a, b;
    cin >> a >> b;
    if (a == b) {
        cout << b << '\n';
        return;
    }
    if (a > b)
        swap(a, b);
    if (b - a == 1) {
        cout << a * b << '\n';
        return;
    }
    if (b >= 2 * a) {
        ll t = b - a, t2 = 1;
        for (ll i = 2; i; i++) {
            if (t % i == 0 && t / i >= a) {
                t2 = i;
            } else if (t / i < a) {
                break;
            }
        }
        t /= t2;
        cout << t - a + b << '\n';
    } else {
        for (ll x = a, y = b; x; x++, y++) {
            if (__gcd(x, y) != 1) {
                cout << x / __gcd(x, y) * y << '\n';
                return;
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, T = 1;
    cin >> c >> T;
    while (T--)
        solve();
    return 0;
}