#include <bits/stdc++.h>
using namespace std;
#define int long long
#define _i128 __int128
#define oo 1000000000000000000
#define pii pair<int, int>
#define fi first
#define se second
#define for1(i, a, b) for (int i = (a); i <= (b); i++)
#define for2(i, a, b) for (int i = (a); i >= (b); i--)
const int N = 2e5 + 5;
int TT = 1;

int gcd(int a, int b)
{
    return !b ? a : gcd(b, a % b);
}

int lcm(int a, int b)
{
    return a / gcd(a, b) * b;
}

void solve()
{
    int a, b; cin >> a >> b;
    if (a < b) swap(a, b);
    int n = a - b, ans = lcm(a, b);
    for (int i = 1; i * i <= n; i++) if (n % i == 0){
        int t = (b + i - 1) / i;
        if (i * t >= b && i * (t + n / i) >= a) ans = min(ans, lcm(i * t, i * (t + n / i)));
        t = (b + n / i - 1) / (n / i);
        if (n / i * t >= b && n / i * (t + i) >= a) ans = min(ans, lcm(n / i * t, n / i * (t + i)));
    }
    cout << ans << "\n";
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> TT >> TT;
    while (TT--)
        solve();
    
    return 0;
}