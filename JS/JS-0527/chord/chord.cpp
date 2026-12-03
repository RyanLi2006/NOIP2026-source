#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int C,T;
ll a,b;
ll gcd(ll a,ll b)
{
    while(b)
    {
        ll t = b;
        b = a % b;
        a = t;
    }
    return a;
}
ll solve(ll a,ll b)
{
    ll res = 1;
    ll t = gcd(a,b);
    while(t != 1)
    {
        a /= t,b /= t;
        res *= t;
        t = gcd(a,b);
    }
    res = res * a * b;
    return res;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d %d",&C,&T);
    while(T--)
    {
        scanf("%lld %lld",&a,&b);
        if(a > b) swap(a,b);
        if(a == b)
        {
            printf("%lld\n",a);
            continue;
        }else if(b - a == 1)
        {
            printf("%lld\n",a * b);
            continue;
        }else if(b % a == 0)
        {
            printf("%lld\n",b);
            continue;
        }
        ll diff = b - a;
        ll maxx = 0;
        if(a > diff)
        {
            ll maxx = a / diff;
            if(diff * maxx < a) maxx++;
            ll x = solve(maxx,maxx + 1);
            printf("%lld\n",x * diff);
        }else
        {
            ll mul = diff / a;
            ll ans = 2 * diff;
            ll suoxiao = 1;
            for(int i = mul;i >= 2;--i)
            {
                if(diff % i == 0 && diff >= a)
                {
                    diff /= i;
                    suoxiao = i;
                    break;
                }
            }
            a = diff;
            b = a + diff * suoxiao;
            ll maxx = 1;
            ll x = (1,suoxiao + 1);
            ans = min(ans,x * diff);
            printf("%lld\n",ans);
        }
    }
    return 0;
}
