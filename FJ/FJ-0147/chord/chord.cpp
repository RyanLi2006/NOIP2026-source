#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pa pair<ll,ll>
#define fi first
#define se second
#define mp make_pair
ll c,T;
ll a,b;
ll gcd(ll x,ll y)
{
	if (x<y)
		swap(x,y);
	if (x%y==0)
		return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T--)
	{
		scanf("%lld%lld",&a,&b);
		if (a>b)
			swap(a,b);
		if (b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		ll cha=b-a;
		ll ti=(a/cha+1)*cha-a;
		if (a%cha==0)
			ti=0;
		ll ans=(a+ti)/gcd(a+ti,b+ti)*(b+ti);
		if (a<cha)
		{
			ll minn=cha;
			for (ll i=2;i*i<=cha;i++)
			{
				if (cha%i==0)
				{
					if (cha/i>=a)
						minn=min(minn,cha/i);
					else
						break;
				}
			}
			ti=minn-a;
			ans=min(ans,(a+ti)/gcd(a+ti,b+ti)*(b+ti));
		}
		printf("%lld\n",ans);
	}
	return 0;
	}

