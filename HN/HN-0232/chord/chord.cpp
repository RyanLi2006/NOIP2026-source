#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 int128;
inline ll minbe(ll a, ll b)
{
    ll res = a;
    for (ll i = 0; ;i++) {
        if (res % b != 0)
            res += a;
        else
            return res;
    }
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll c ,T;
    cin >> c >> T;
    while (T--) {
        ll a, b;
        cin >> a >> b;
        if (a - b == 1 || b - a == 1) {cout << a * b << '\n'; break;}
        ll x = 0, ans = 0x777777;
        for (ll i = 0; i <= a * b; i++) {
            ans = min(ans, minbe(a + x, b + x));
            x++;
            //if (ce >= a * b) break;
        }
        cout << ans << '\n';
    }
    return 0;
}
