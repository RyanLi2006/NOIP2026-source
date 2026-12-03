#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, T;

int a, b, ans;

inline void calc(int x)
{
    int nx = (x - (b % x)) % x;
    ans = min(ans, (a + nx) * (b + nx) / x);
}

inline void work()
{
    cin >> a >> b, ans = a * b / __gcd(a, b);
    int t = abs(a - b);
    
    for (int i = 1; i * i <= t; ++i)
    {
        if (t % i != 0) continue;
        int cur = i; calc(cur);
        if (i * i == t) break;
        cur = t / i; calc(cur);
    }

    cout << ans << endl;
}

signed main()
{
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);

    cin >> c >> T;
    while (T --) work();
    
    return 0;
}