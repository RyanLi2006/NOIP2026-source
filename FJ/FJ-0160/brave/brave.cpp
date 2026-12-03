#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll c,t,n,q,a[N],aa[N],x[N],ans[N];
ll sol(ll b,ll y,ll r,ll f,ll ot)
{
	if(ot>=3)
		return b;
	//printf("byrf:%lld %lld %lld %lld\n",b,y,r,f);
	if(f)
	{
		for(ll i=1;i<=n;++i)
		{
			if(x[i]<=y)
				continue;
			//printf("x[i] y r:%lld %lld %lld\n",x[i],y,r);
			if(x[i]-y>r)
				return b;
			if(a[i]<=b)
			{
				//printf("defeated!\n");
				b+=a[i];
				r-=(x[i]-y);
				y=x[i];
				ot=0;
				a[i]=0;
			}
			else
				return sol(b,x[i],r-(x[i]-y),0,ot+1);
		}
		return b;
	}
	else
	{
		for(ll i=n;i>=1;--i)
		{
			if(x[i]>=y)
				continue;
			if(y-x[i]>r)
				return b;
			if(a[i]<=b)
			{
				b+=a[i];
				r-=y-x[i];
				y=x[i];
				ot=0;
				a[i]=0;
			}
			else
				return sol(b,x[i],r-(y-x[i]),1,ot+1);
		}
		return b;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;++i)
			scanf("%lld",&a[i]);
		for(ll i=1;i<=n;++i)
			aa[i]=a[i];
		for(ll i=1;i<=n;++i)
			scanf("%lld",&x[i]);
		for(ll i=1;i<=q;++i)
		{
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			for(ll j=1;j<=n;++j)
				a[j]=aa[j];
			ans[i]=sol(b,y,r,1,0);
		}
		for(ll i=1;i<=q;++i)
			printf("%lld ",ans[i]);
		printf("\n");
	}
	return 0;
}
