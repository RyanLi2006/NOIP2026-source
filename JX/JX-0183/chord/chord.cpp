#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x, int y)
{
    return (x==0 ? y : gcd(y%x, x));
}
int lcm(int x, int y)
{
    return x/gcd(x, y)*y;
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int a, b, t, c;
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a == b)
        {
            cout << a << '\n';
            continue;
        }
        int d = (a>b ? a-b : b-a);
        int minx, vd = d-a%d;
        minx = min(lcm(a, b), lcm(a+vd, b+vd));
        for (int i = 2; i*i <= d; i++)
        {
            if (d%i == 0)
            {
                int v1 = i-a%i;
                minx = min(minx, lcm(a+v1, b+v1));
                int v2 = d/i-a%(d/i);
                minx = min(minx, lcm(a+v2, b+v2));
            }
        }
        cout << minx << '\n';
    }
    return 0;
}
