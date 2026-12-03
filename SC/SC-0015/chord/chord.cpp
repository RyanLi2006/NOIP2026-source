#include<bits/stdc++.h>
#define LL long long
using namespace std;

const LL inf = 1e18;

LL a, b;

void solve()
{
    scanf("%lld%lld", &a, &b);
    if (a > b)
        swap(a, b);
    if (a == b)
        printf("%lld\n", a);
    else
    {
        LL ans = inf;
        auto chk = [&](LL g)
        {
            LL x = ((a + g - 1) / g) * g - a;
            ans = min(ans, (a + x) * (b + x) / g);
        };
        for (LL i = 1;i * i <= b - a;++ i)
            if ((b - a) % i == 0)
                chk(i), chk((b - a) / i);
        printf("%lld\n", ans);
    }
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int tid, T;
    scanf("%d%d", &tid, &T);
    while (T --)
        solve();
    
    return 0;
}