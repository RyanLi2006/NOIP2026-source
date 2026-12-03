#include <bits/stdc++.h> 
using namespace std;
#define int long long

const int N = 2e5 + 5;
int a[N],x[N],c,t,n,q,val[N];
int tim[N],val[N];

void solve()
{
	scanf("%lld%lld",&n,&q);
	for(int i = 1;i <= n;i++) scanf("%lld",&a[i]);
	for(int i = 1;i <= n;i++) scanf("%lld",&x[i]);
	for(int i = 1;i <= q;i++)
	{
		int b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int p = 0;
		for(int i = 1;i <= n;i++)	
			if(x[i] <= y) p = i;
		int lp = p,rp = p + 1,now = 1,ans = b,t = 0,last = y;
		for(int i = 1;i <= n;i++)
		{
			if(now == 1)
			{
				if(rp == n + 1) break;
				if(b >= a[rp])
				{
					b += a[rp];
					t += abs(last - x[rp]);
					last = x[rp];
					rp++;
					if(t <= r) ans = b;
					else break;
				}
				else 
				{
					if(lp == 0) break;
					if(b >= a[lp])
					{
						b += a[lp];
						t += abs(last - x[rp]) + abs(x[rp] - x[lp]);
						last = x[lp];
						lp--;
						now = -1;
						if(t <= r) ans = b; 
						else break;
					}
					else break;
				}
			}
			else
			{
				if(lp == 0) break;
				if(b >= a[lp])
				{
					b += a[lp];
					t += abs(last - x[lp]);
					last = x[lp];
					lp--;
					if(t <= r) ans = b;
					else break;
				}
				else if(b >= a[rp])
				{
					if(rp == n + 1) break;
					b += a[rp];
					t += abs(last - x[lp]) + abs(x[rp] - x[lp]);
					last = x[rp];
					rp++;
					now = 1;
					if(t <= r) ans = b; 
					else break;
				}
				else break;
			}
		}
		printf("%lld ",ans);
	}
	printf("\n");
} 

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		solve();
	}
}
