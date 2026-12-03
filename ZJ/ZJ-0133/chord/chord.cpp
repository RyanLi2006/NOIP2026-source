#include <bits/stdc++.h>
using namespace std;

#define int long long 

constexpr int INF = 1e18;

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, T;
    scanf("%lld%lld", &c, &T);

    while(T--)
    {
        int a, b;
        scanf("%lld%lld", &a, &b);

        if(a < b) swap(a, b);

        int diff = a - b;
        if(diff == 0)
        {
            printf("%lld\n", a);
            continue;
        }

        int ans = INF;

        for(int d = 1; d * d <= diff; ++d)
        {
            if(diff % d != 0) continue;
            int nowa = (a + d - 1) / d * d;
            int nowb = (b + d - 1) / d * d;
            ans = min(ans, nowa * nowb / d);
            if(d * d < diff)
            {
                int d2 = diff / d;
                nowa = (a + d2 - 1) / d2 * d2;
                nowb = (b + d2 - 1) / d2 * d2;
                ans = min(ans, nowa * nowb / d2);
            }
        }

        printf("%lld\n", ans);
    }
}