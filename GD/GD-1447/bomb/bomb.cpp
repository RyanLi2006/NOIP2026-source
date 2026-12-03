#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int n,q,a[N],b[N];
ll sum[N];
int max1[N],max2[N];
void solve()
{
	scanf("%d%d",&n,&q);
	max1[n+1]=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i],&b[i]);
		sum[i]=sum[i-1]+a[i];
		max1[i]=max(max1[i-1],a[i]);
		max2[i]=max(max2[i+1],a[i]);
	}
	while(q--)
	{
		int w,r;
		scanf("%d%d",&w,&r);
		ll ans=0;
		for(int i=1;i+w-1<=n;i++)
		{
			ll t=sum[i-1]*2-max1[i-1]+(sum[n]-sum[i+w-1])*2-max2[i+w];
			ans=max(ans,t);
		}
		printf("%lld\n",ans);
	}
}
signed main()
{
	 freopen("bomb.in","r",stdin);
	 freopen("bomb.out","w",stdout);
	 int cid,T;
	 scanf("%d%d",&cid,&T);
	 while(T--)	solve();
	return 0;
}
