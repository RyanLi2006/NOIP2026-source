#include <bits/stdc++.h>
using namespace std;

#define EOL '\n'
#define int long long
#define double long double
#define sqrt sqrtl

void parts(int x, set<int> &se)
{
    for (int i = 1; i * i <= x; ++i)
    {
        if (!(x % i))
        {
            se.insert(i);
            se.insert(x / i);
        }
    }
}

void solve()
{
    int a, b;
    cin >> a >> b;
    if (a == b)
    {
        cout << a << EOL;
        return;
    }
    if (a > b)
    {
        swap(a, b);
    }
    int g = b - a;
    if (a >= g)
    {
        cout << min(a * b, ((a + g - 1) / g * g) * ((b + g - 1) / g * g) / g) << EOL;
    }
    else
    {
        set<int> se;
        parts(g, se);
        cout << min(a * b, (*se.lower_bound(a)) - a + b) << EOL;
    }
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
