#include<bits/stdc++.h>
#define int long long
using namespace std;
int a, b;
int LCM(int x, int y)
{
    return x / __gcd(x, y) * y;
}
int to(int x, int y)
{
    int rem = x % y;
    if(rem == 0) return x;
    x += y - rem;
    return x;
}
void solve()
{
    cin >> a >> b;
    if(a > b) swap(a, b);
    if(a == b) return cout << a << '\n', void();
    int d = b - a, ans = LCM(a, b);
    for(int i = 1; i * i <= d; i++) if(d % i == 0)
    {
        ans = min(ans, to(a, i) / i * to(b, i));
        ans = min(ans, to(a, d / i) / (d / i) * to(b, d / i));
    }
    cout << ans << '\n';
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
