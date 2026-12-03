#include<bits/stdc++.h>
using namespace std;

using ll = long long;

ll a, b, c, d;

ll work(ll a, ll b)
{
    if(!b) return a;
    return work(b, a % b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        ll ans = a * b / work(a, b);
        c = abs(a - b);
        d = 0;
        for (int i = 1; i <= sqrt(c); ++i)
        {
            if(c % i == 0) d = (c / i) - a + a / (c / i) * (c / i);
            ans = min(ans, (a + d) * (b + d) / work(a + d, b + d));
        }
        printf("%lld\n", ans);
    }
    return 0;
}
