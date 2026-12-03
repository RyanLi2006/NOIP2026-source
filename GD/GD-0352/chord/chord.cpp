#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;

int id, G;
ll a, b, s=0, ans=INF;
ll gd(ll x, ll y)
{
	if (y==0) return x;
	return gd(y, x%y);
} 
ll calc(ll x, ll y)
{
	ll t=gd(x, y);
	return x/t*y;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	scanf("%d%d", &id, &G);
	while (G--)
	{
		ans=INF;
		scanf("%lld%lld", &a, &b);
		if (a==b)
		{
			printf("%lld\n", a);
			continue;
		}
		
		if (a>b) swap(a, b);
		s=b-a;
		
		for (ll i=1; i*i<=s; i++)
			if (s%i==0)
			{
				ll c=(a-1)/i+1;
				ll a2=c*i, b2=b+a2-a;
				ans=min(ans, calc(a2, b2));
				
//				printf("%lld: %lld {%lld %lld}  ", i, c, a2, b2);
				
				c=(a-1)/(s/i)+1;
				a2=c*(s/i), b2=b+a2-a;
				ans=min(ans, calc(a2, b2));
				
//				printf("{%lld %lld}\n", a2, b2);
			}
		printf("%lld\n", ans);
	}
	return 0;
}
/*
0 7
9 9




*/
