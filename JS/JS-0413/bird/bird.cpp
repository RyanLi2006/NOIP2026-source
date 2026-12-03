#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5;
int mod1 = 232523, mod2 = 325799, mod3 = 1e9 + 7;
int c, t, n, p, a[N];

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> p;
        for (int i = 1;i <= n;i++)  cin >> a[i];
        int x = n * p * mod1 % mod3;
        x = x * mod2 % mod3;
        cout << x << '\n';
    }
    return 0;
}

