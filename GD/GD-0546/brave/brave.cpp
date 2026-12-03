#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read()
{
	ll s=0,t=1;
	char c=getchar();
	while(!(c>='0'&&c<='9'||c=='-')) c=getchar();
	if(c=='-') t=-1,c=getchar();
	while(c>='0'&&c<='9') s=s*10+(c-'0'),c=getchar();
	return s*t;
}
const ll MAXN=5e5+5;
ll c,t,n,q,a[MAXN],x[MAXN];
ll work(ll b,ll y,ll r)
{
	ll L,R;
	if(y<x[1]) L=0,R=1;
	else if(y>x[n]) L=n,R=n+1;
	else R=lower_bound(x+1,x+n+1,y)-x,L=R-1;
	bool dir=1; //1(+),0(-)
	while(1)
	{
		ll now;
		if(dir)
		{
			if(R==n+1) break;
			r-=x[R]-y;
			y=x[R];
			now=R;
		}
		else
		{
			if(L==0) break;
			r-=y-x[L];
			y=x[L];
			now=L;
		}
		if(r<0) break;
		if(b>=a[now])
		{
			b+=a[now];
			if(dir) R++;
			else L--;
		}
		else
		{
			if( dir  && L!=0   && b<a[L]
			 || !dir && R!=n+1 && b<a[R]) break;
			dir=!dir;
		}
		if(r==0) break;
	}
	return b;
}
class SUBC
{
	private:
		ll sum[MAXN],lim[MAXN];
	public:
		ll calc(ll b,ll y,ll r)
		{
			ll t,pos;
			if(b>=lim[n]) t=n;
			else t=upper_bound(lim+1,lim+n+1,b)-lim-1;
			if(y+r>=x[n]) pos=n;
			else pos=upper_bound(x+1,x+n+1,y+r)-x-1;
//			printf("%lld %lld %lld\n",lim[t],b,lim[t+1]);
//			printf("%lld %lld %lld\n",x[pos],y+r,x[pos+1]);
			return b+sum[min(t,pos)];
		}
		void work()
		{
			while(t--)
			{
				n=read(),q=read();
				for(ll i=1;i<=n;i++)
				{
					a[i]=read();
					sum[i]=sum[i-1]+a[i];
					lim[i]=max(lim[i-1],a[i]-sum[i-1]);
				}
				for(ll i=1;i<=n;i++) x[i]=read();
//				for(ll i=1;i<=n;i++) printf("%lld ",lim[i]);
//				printf("\n");
				ll b,y,r;
				for(ll i=1;i<=q;i++)
				{
					b=read(),y=read(),r=read();
					printf("%lld",calc(b,y,r));
					if(i!=q) printf(" ");
				}
				printf("\n");
			}
		}
}subC;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	if(c>=15&&c<=17)
	{
		subC.work();
		return 0;
	}
	while(t--)
	{
		n=read(),q=read();
		for(ll i=1;i<=n;i++) a[i]=read();
		for(ll i=1;i<=n;i++) x[i]=read();
		ll b,y,r;
		for(ll i=1;i<=q;i++)
		{
			b=read(),y=read(),r=read();
			printf("%lld",work(b,y,r));
			if(i!=q) printf(" ");
		}
		printf("\n");
	}
}
