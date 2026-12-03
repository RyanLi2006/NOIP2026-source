#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
const ll MaxLL = 0x3f3f3f3f3f3f3f3f;

int c, T;

ll a, b;
ll k;//k = |a - b|
ll CheckIt(ll tk, ll ti, ll ta, ll tb)//temporary k, i, a, b
{
    ll tta = (  (ll)(ta / ti) + (ta % ti != 0)  ) * ti;
    ll TempX = tta - ta;
    tb += TempX;
    ll TempAns = tta / ti * tb;
    //printf("gcd(a, a - b) = %lld, ta = %lld, tb = %lld, Tans = %lld\n",
    //       ti, tta, tb, TempAns);
    return TempAns;
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w",stdout);
    scanf("%d%d", &c, &T);
    while (T--)
    {
        scanf("%lld%lld", &a, &b);
        if (a < b) swap(a, b);//to make sure that a > b
        if (a == b)
        {
            printf("%lld\n", a);
            continue;
        }
        k = a - b;
        ll sqk = (ll)sqrt(k);
        ll ans = MaxLL;
        for (int i = 1;i <= sqk; ++i)
        {
            if (k % i == 0)
            {
                //now gcd(a + x, a - b) = gcd(a, b) = i
                //check if it is better
                ans = min(ans, CheckIt(k, i, a, b));
                ans = min(ans, CheckIt(k, k / i, a, b));
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
//10:05 T1 passed all big samples
