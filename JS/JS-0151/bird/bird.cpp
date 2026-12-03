#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

constexpr ll iinf = 0x3f3f3f3f;
constexpr ll llinf = 0x3f3f3f3f3f3f3f3f;
constexpr ll maxn = 5005;
constexpr ll MOD = 1e9 + 7;

ll n, p;
ll a[maxn];

struct bruteItem
{
    ll val, l, r;
};

ll qpow(ll _x, ll _y)
{
    if (_x == 1)
        return 1;
    if (_y == 0)
        return 1;
    ll product = 1;
    while (_y > 0)
    {
        if (_y & 1)
            (product *= _x) %= MOD;
        _y >>= 1;
        _x *= _x;
    }
    return product;
}

bool reachable(ll* ls)
{
    //
}

ll solveD()
{
    //
}

ll bruteForce()
{
    vector<vector<bruteItem>> poss; // possible combinations
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int TESTCASE, T;
    return 0;
    scanf("%d%d", &TESTCASE, &T);
    while (T--)
    {
        scanf("%lld%lld", &n, &p);
        for (int i = 1; i <= n; ++i)
        {
            scanf("%lld", a[i]);
        }
        if (p == 1)
        {
            printf("%lld\n", solveD());
            //continue;
        }
        if (n <= 6)
        {
            printf("%lld\n", bruteForce());
            //continue;
        }
        printf("0\n");
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}

