#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a, b, d, ans;
ll gcd(ll x, ll y)
{
    if (x == 0) return y;
    return gcd(y % x, x);
}
void slv1()
{
    for (ll x = 1; b + x <= a * b; x++)
    {
        ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
    }
    cout << ans << "\n"; return;
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int C, T; cin >> C >> T;
    while (T--)
    {
        cin >> a >> b; if (a > b) swap(a, b);
        d = b - a; ans = a * b;
        if (d == 1) {cout << a * b << "\n"; continue;}
        if (a == b) {cout << a << "\n"; continue;}
        if (b <= 1000) {slv1(); continue;}
        if (a > d) {
            ll t1 = (a + d - 1) / d * d, t2 = t1 + d;
            ans = min(ans, t1 * t2 / gcd(t1, t2));
        }
        else {
            for (ll i = 1; i <= sqrt(d) + 1; i++)
            {
                if (d % i) continue;
                if (i >= a) ans = min(ans, i + d);
                if (d / i >= a) ans = min(ans, d / i + d);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
