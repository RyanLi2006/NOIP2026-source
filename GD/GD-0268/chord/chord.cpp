#include <cstdio>
#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;
int c, t;ll a, b, ans;
vector <ll> v;

ll gcd(ll x, ll y){return y ? gcd(y, x % y) : x;}
ll lcm(ll x, ll y){return x / gcd(x, y) * y;}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    scanf("%d%d", &c, &t);
    while(t--)
    {
        ll x = 0;v.clear();
        scanf("%lld%lld", &a, &b);
        if(a < b)swap(a, b);x = a - b, ans = lcm((ll)a, (ll)b);
        for(ll i = 1;i * i <= x;i++)
            if(!(x % i))
            {
                v.push_back(i);
                if(i != x / i)
                    v.push_back(x / i);
            }
        for(ll i : v)ans = min(ans, lcm(a + (i - a % i), b + (i - b % i)));
        printf("%lld\n", ans);
    }
    return 0;
}