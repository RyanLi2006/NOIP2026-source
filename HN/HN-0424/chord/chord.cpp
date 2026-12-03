#include<bits/stdc++.h>
#define pre(i, l, r)    for(int i = (l); i <= (r); ++i)
#define fpre(i, r, l)    for(int i = (r); i >= (l); --i)
#define ll long long

using namespace std;

const int maxn = 3e5 + 5;
const int inf = 1e9;
const ll lnf = 2e18;

//NOIP2026RP++
//100pts
//qian wan bie gua
int c, t;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--)
    {
        ll a, b;
        scanf("%lld%lld", &a, &b);
        if(a > b)   swap(a, b);
        if(!(b % a))
            printf("%lld\n", b);
        else
        {
            ll k = b - a;
            ll ans = lnf;
            for(ll i = 1;i * i <= k; ++i)
                if(!(k % i))
                {
                    ll j = i, x;
                    x = (j - a % j) % j;
                    ans = min(ans, (a + x) * (b + x) / j);
                    j = k / i;
                    x = (j - a % j) % j;
                    ans = min(ans, (a + x) * (b + x) / j);
                }
            printf("%lld\n", ans);
        }
    }
    return 0;
}
