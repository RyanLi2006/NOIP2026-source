#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    scanf("%d %d", &c, &T);
    while (T--)
    {
        int a, b;
        scanf("%d %d", &a, &b);
        if (a > b)
            swap(a, b);
        if (a == b)
        {
            printf("%d\n", a);
            continue;
        }
        int delta = b - a;
        long long ans = LONG_LONG_MAX;
        for (int i = 1; i * i <= delta; i++)
        {
            if (delta % i != 0)
                continue;
            int factor = i;
            long long k;
            k = (a / factor) + (a % factor != 0);
            ans = min(ans, k * k * factor + k * delta);
            factor = delta / i;
            k = (a / factor) + (a % factor != 0);
            ans = min(ans, k * k * factor + k * delta);
        }
        printf("%lld\n", ans);
    }
    return 0;
}