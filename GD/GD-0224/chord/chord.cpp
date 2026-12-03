#include <bits/stdc++.h>
#define endl '\n'

using namespace std;

using ll = long long;

int a, b, x;
ll ans;

void init() {}

void solve()
{
    cin >> a >> b;
    if (a > b)
        swap(a, b);
    x = b - a;
    ans = (ll)a * b / __gcd(a, b);
    for (int i = 1, t, r; i * i <= x; ++i)
    {
        if (x % i)
            continue;
        t = i;
        r = (a + t - 1) / t * t;
        ans = min(ans, (ll)r * (b + r - a) / t);
        // cerr << t << ' ' << r << ' ' << ans << endl;
        t = x / i;
        r = (a + t - 1) / t * t;
        ans = min(ans, (ll)r * (b + r - a) / t);
        // cerr << t << ' ' << r << ' ' << ans << endl;
    }
    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int _ = 1, __;
    cin >> __ >> _;
    init();
    while (_--)
        solve();
    return 0;
}