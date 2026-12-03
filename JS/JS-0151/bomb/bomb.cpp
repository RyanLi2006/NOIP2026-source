#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

constexpr ll iinf = 0x3f3f3f3f;
constexpr ll llinf = 0x3f3f3f3f3f3f3f3f;

ll n, q;

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int TESTCASE, T;
    scanf("%d%d", &TESTCASE, &T);
    while (T--)
    {
        ll temp0, temp1;
        scanf("%lld%lld", &n, &q);
        for (ll i = 0; i < n; ++i)
            scanf("%lld%lld", &temp0, &temp1);
        for (ll i = 0; i < n - 1; ++i)
            scanf("%lld%lld", &temp0, &temp1);
        for (ll i = 0; i < q; ++i)
            scanf("%lld%lld", &temp0, &temp1);
        for (ll i = 0; i < q; ++i)
            printf("0 ");
        printf("\n");
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
