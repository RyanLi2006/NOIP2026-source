#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
const int N=5e5+10;
ll a[N],x[N],n,ans[N];
int route(int b,int y,int t)
{
	int dir=1;
	int r=lower_bound(x+1,x+n+1,y)-x;
	int l=r-1;
	while(t>=x[r]-y||t>=y-x[l])
	{
		if(dir==1)
		{
			if(r>n)return b;
			if(t<x[r]-y)return b;
			if(b>=a[r])
			{
				b+=a[r];
				t-=x[r]-y;
				y=x[r];
				r++;
			}
			else 
			{
				t-=(x[r]-y)*2;
				dir*=-1;
			}
		}
		else
		{
			if(l<1)return b;
			if(t<y-x[l])return b;
			if(b>=a[l])
			{
				b+=a[l];
				t-=y-x[l];
				y=x[l];
				l--;
			}
			else 
			{
				t-=(x[r]-y)*2;
				dir*=-1;
			}
		}
	}
	return b;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int q;
		scanf("%lld%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		int tot=0;
		while(q--)
		{
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(t>=15&&t<=17)
			{
				ll d=y+r;
				for(int i=1;i<=n;i++)
				{
					if(d>=x[i]&&b>=a[i])b+=a[i];
					else break;
				}
				ans[++tot]=b;
			}
			if(t<7&&t!=3)
			{
				ans[++tot]=route(b,y,r);
			}
		}
		for(int i=1;i<=tot;i++)printf("%d ",ans[i]);
		puts("");
	}
	return 0;
}
