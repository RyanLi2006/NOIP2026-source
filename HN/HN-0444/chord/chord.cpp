#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, T;
ll a, b, d, x, ans;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    auto solve = [&](ll f)
    {
        x = (b + f - 1) / f * f - b, ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
        return;
    };
    cin >> c >> T;
    while(T--)
    {
        cin >> a >> b;
        if(a == b)
        {
            cout << a << "\n";
            continue;
        }
        if(a > b) swap(a, b);
        ans = a * b / __gcd(a, b), d = b - a;
        for(ll i = 1; i * i <= d; i++)
        {
            if(d % i == 0) solve(i), solve(d / i);
        }
        cout << ans << "\n";
    }
    return 0;
}