#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll 
ll GCD(ll x,ll y) {return y == 0 ? x : GCD(y,x % y);}
int main()
{ 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll t;
	scanf("%*lld%lld",&t);
	while (t --)
	{
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if (a > b) swap(a,b);
		if (b == a + 1) printf("%lld\n",a * b);
		else if (b % a == 0) printf("%lld\n",b);
		else
		{
			ll delta = b - a;
			if (delta < a)
			{
				a = (a - 1) / delta + 1;
		 		printf("%lld\n",delta * a * (a + 1));
			}
			else
			{
				ll ans = LLONG_MAX;
				for (ll i = 1; i * i <= delta; i ++)
				{
					if (delta % i == 0)
					{
						if (i > a) ans = min(ans,b + (i - a));
						if (delta / i > a) ans = min(ans,b + (delta / i - a));
					}
				}
				printf("%lld\n",ans);
			}
		}
	}
	return 0;
}
/*

0 1
900000001 999999991

*/ 
