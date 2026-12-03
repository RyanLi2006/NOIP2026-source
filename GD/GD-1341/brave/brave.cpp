#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,n,q,a[500005],pf[500005];
map<ll,ll> mp; 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&pf[i]);
		while(q--)
		{
			ll b,y,r,dir=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			mp.clear();
			for(int i=1;i<=n;i++) mp[pf[i]]=i;
			for(int t=1;t<=r;t++)
			{
				y=y+dir;
				ll tmp=mp[y];
				if(tmp)
				{
					if(b>=a[tmp])
					{
						b+=a[tmp];
						mp[y]=0;
					}
					else dir=-dir;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
