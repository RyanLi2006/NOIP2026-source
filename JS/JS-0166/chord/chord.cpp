#include<bits/stdc++.h>
using namespace std;
int c, T;
int a, b;
typedef long long ll;
ll lcm(int a, int b)
{
    return 1ll * a * b / __gcd(a, b);
}
ll ans;
void chk(int x)
{
    if (x < 0) return;
    ans = min(ans, 1ll * (a + x) * (b + x) / __gcd(a + x, b - a));
    //cout << x << ' ' << (a + x) << ' ' << (b + x) << ' ' <<  __gcd(a + x, b - a) << '\n';
}
ll solve()
{
    if (b % a == 0) return b;
    int s = b - a;
    ans = lcm(a, b);
    //cout << ans << '\n';
    //cout << a << '\n';
    //cout << s << '\n';
    for(int i = 1; i * i <= s; ++i)
    {
        if (s % i) continue;
        //cout << i << '\n';
        chk(i - a);
        chk(s / i - a);
    }
    //cout << (a / (b - a) + 1) * (b - a) << '\n';
    chk((a / (b - a) + 1) * (b - a) - a);
    return ans; 
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> T;
    while (T--)
    {
        cin >> a >> b;
        if (a > b) swap(a, b);
        // cout << "-------\n";
        // ll ans = lcm(a, b);
        // for(int x = 1; x <= a; ++x) 
        // {
        //     ans = min(ans, lcm(a + x, b + x));
        //     //cout << x << " " << ans << "?";
        // }
        // cout << ans << '\n';
        //cout << b - a << '\n';
        cout << solve() << '\n';
    }
    return 0;
}