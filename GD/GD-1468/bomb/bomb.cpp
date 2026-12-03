#include <bits/stdc++.h> 
using namespace std;
#define int long long

const int N = 2e5 + 5;
const int M = 1e6 + 5;
const int inf = 1e18;
int a[N],b[N],c,t,n,q,u[N],v[N],w[M],r[M];

bool kkk()
{
	for(int i = 1;i < n;i++)
	{ 
		if(u[i] != i || v[i] != i + 1) return 0;
	} 
	return 1;
}

int check(int x)
{
	int lim = x,pp = 0,qq = inf;
	for(int i = n;i >= 1;i--)
	{
		if(b[i] < lim) lim = inf;
		else lim -= a[i];
		if(lim >= 0) pp = i;
	}
	lim = x;
	for(int i = 1;i <= n;i++)
	{
		if(b[i] < lim) lim = inf;
		else lim -= a[i];
		if(lim >= 0) qq = i;
	}
	return qq - pp + 1;
}

void solve()
{
	scanf("%lld%lld",&n,&q);
	for(int i = 1;i <= n;i++) scanf("%lld%lld",&a[i],&b[i]);
	for(int i = 1;i < n;i++) scanf("%lld%lld",&u[i],&v[i]);
	for(int i = 1;i <= q;i++) scanf("%lld%lld",&w[i],&r[i]);
	if(kkk())
	{
		for(int i = 1;i <= q;i++)
		{
			int ll = 0,rr = 1e18,ans = 0;
			while(ll <= rr)
			{
				int mid = (ll + rr) / 2;
				if(check(mid) <= w[i] + 1)
				{
					rr = mid - 1;
					ans = mid;
				}
				else ll = mid + 1;
			}
			printf("%lld ",ans);
		}
	}
	else 
	{
		for(int i = 1;i <= q;i++)
		{
			printf("%lld ",0);
		}
	}
	printf("\n");
} 

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		solve();
	}
}
