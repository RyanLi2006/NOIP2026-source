#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, t, a, b, ans = 0;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while (t--)
    {
        scanf("%lld%lld", &a, &b);
        if (a == b)
        {
            printf("%lld\n", a);
            continue;
        }
        if (a < b) swap(a, b);
        vector<ll> gs;
        for (int i = 1; i * i <= (a - b); i++)
            if ((a - b) % i == 0)
            {
                gs.push_back(i);
                if (i * i != (a - b)) gs.push_back((a - b) / i);
            }
        ans = 1e18;
        for (int i = 0; i < gs.size(); i++)
        {
            ll g = gs[i], d = (a - b) / g, x = 0;
            if (b % d != 0)
                x = d - b % d;
            ll A = a + x, B = b + x;
            ans = min(ans, A * B / d);
        }
        printf("%lld\n", ans);
    }
    return 0;
}
