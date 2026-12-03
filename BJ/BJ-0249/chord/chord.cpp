#include <bits/stdc++.h>
#define int long long
using namespace std;

inline int lcm(int a, int b){return a / __gcd(a, b) * b;}
inline int calc(int a, int b, int j)
{
    int x = (j - (b%j)) % j;
    return lcm(a+x, b+x);
}
void solve()
{
    int a, b;
    cin >> a >> b;
    if(a < b) swap(a, b);
    if(a == b){cout << a << endl; return ;}
    int ans = LONG_MAX;
    // j = 0 or 1:
    ans = lcm(a, b);
    if(a-b > 1)
    {
        ans = min(ans, calc(a, b, a-b));
    }
    for(int j = 2; j*j <= a-b; j++)
    {
        if(((a-b) % j) != 0) continue;
        ans = min(ans, min(calc(a, b, j), calc(a, b, (a-b) / j)));
        //cout << j << ":" << lcm(a+x, b+x) << endl;
    }
    cout << ans << endl;
}

signed main()
{
    //freopen("/home/noip/桌面/down/chord/chord6.in", "r", stdin);
    //freopen("/home/noip/桌面/down/chord/chord6.out", "w", stdout);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    int c, _;
    cin >> c >> _;
    while(_--) solve();
    //cout << "end" << endl;
    return 0;
}
