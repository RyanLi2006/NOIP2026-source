#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if (a < b)
            swap(a,b);

        ll x = 0;
        if (a - b && a - b < b)
            x = (b / (a - b) + (b % (a - b) != 0)) * (a - b) - b;
        else if(a - b && a - b > b)
        {
            x = a - b - b;
            // printf("%lld\n",a - b);
            for (ll i = 1;i * i <= a - b; i++)
                if ((a - b) % i == 0)
                {
                    if (i >= b)
                        x = min(x,i - b);
                    if ((a - b) / i >= b)
                        x = min(x,(a - b) / i - b);
                    // printf("%lld %lld\n",i,x);
                }
        }
        a += x;
        b += x;
        printf("%lld\n", a * b / __gcd(a,b));
        // printf("%lld %lld\n",a,b);
    }
    return 0;
}