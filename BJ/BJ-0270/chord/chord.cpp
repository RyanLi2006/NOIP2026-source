#include <iostream>
#include <climits>
using namespace std;

typedef long long ll;
ll a, b;
void workA()
{
    cout << 1ll * a * b << endl;
}
ll gcd(ll a, ll b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int _c, _t;
    cin >> _c >> _t;
    while (_t--)
    {
        cin >> a >> b;
        if (_c >= 10 && _c <= 12) workA();
        if (a < b) swap(a, b);
        ll g = gcd(a, b);
        ll x = 0, ans = (a / g) * g * (b / g);
        while ((b + x)*2 <= a + x)
        {
            ll u = a + x, v = b + x;
            g = gcd(u, v);
            // cout << g << endl;
            u /= g;
            v /= g;
            ans = min(ans, u * g * v);
            x++;
        }
        cout << ans << endl;
    }
    return 0;
}