#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const long long INF=1e18+114514;

inline ll read()
{
	ll k=0,f=1;
	char ch=getchar();
	while(ch=='-') f=-1, ch=getchar();
	while(ch>='0'&&ch<='9')	{k*=10,k+=(ch-'0'),ch=getchar();}
	return f*k;
}

ll c,t,n,q,a[500009],x[500009];
struct gof
{
	ll b,y,rt,nd,ans;
	bool operator<(const gof&a)const
	{
		return b<a.b;
	}
} gof[600009];
ll tm[600009],res[600009],sum[600009];

inline void solve()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(), sum[i]=a[i]+sum[i-1];
	for(int i=1;i<=n;i++) x[i]=read();
	a[0]=a[n+1]=INF;
	if(c>=15&&c<=17)
	{
		for(int ts=1;ts<=q;ts++)
		{
			gof[ts].b=read();
			gof[ts].y=read();
			gof[ts].rt=read();
			gof[ts].nd=ts;
		}
		sort(gof+1,gof+q+1);
		ll b,r=1,y=gof[1].y,tim=0;
		for(int ts=1;ts<=q;ts++)
		{
			ll pos=upper_bound(x+1,x+n+1,gof[ts].rt+gof[ts].y)-x-1;
			b=b-gof[ts-1].b+gof[ts].b;
			if(r>=pos) gof[ts].ans=sum[pos]+gof[ts].b;
			else
			{
				while(b>=a[r])
				{
					tim+=x[r]-y;
					if(tim>gof[ts].rt)
					{
						tim-=(x[r]-y);
						break;
					}
					b+=a[r];
					y=x[r];
					r++;
					if(r==n+1) break;
				}
				gof[ts].ans=b;
			}
		}
		for(int ts=1;ts<=q;ts++)
			res[gof[ts].nd]=gof[ts].ans;
		for(int i=1;i<=q;i++) printf((i==q?"%lld\n":"%lld "),res[i]);
		return;
	}
	for(int ts=1;ts<=q;ts++)
	{
		ll b,y,rt,tim=0;
		b=read(),y=read(),rt=read();
		while(tim<=rt)
		{
			ll r=lower_bound(x+1,x+n+1,y)-x;
			ll l=r-1;
			bool add=false;
			while(b>=a[r])
			{
				tim+=x[r]-y;
				if(tim>rt) break;
				b+=a[r];
				y=x[r];
				r++;
				add=true;
			}
			if(r==n+1||tim>rt) break;
			while(b>=a[l])
			{
				tim+=y-x[l];
				if(tim>rt) break;
				b+=a[l];
				y=x[l];
				l--;
				add=true;
			}
			if((!add)||l==0||tim>rt) break;
		}
		printf((ts==q?"%lld":"%lld "),b);
	}
	printf("\n");
	return;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--) solve();
	return 0;
}

