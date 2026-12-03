#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll k=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return k*f;
}
const int N=5e5+10;
ll C,T,n,q,b,y,r,a[N],aa[N],x[N];
ll pre[N],Log[N],f[N][21];
ll query(ll u,ll v)
{
	if(u>v)swap(u,v);
	ll k=Log[v-u+1];
	return max(f[u][k],f[v-(1<<k)+1][k]);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	Log[0]=-1;
	for(int i=1; i<N; ++i)
		Log[i]=Log[i>>1]+1;
	C=read();T=read();
	while(T--)
	{
		n=read();q=read();
		pre[0]=0;
		for(int i=1; i<=n; ++i)
		{
			a[i]=read();aa[i]=a[i];
			pre[i]=pre[i-1]+a[i];
			f[i][0]=a[i]-pre[i-1];
		}
		for(int j=1; j<=Log[n]; ++j)
		{
			for(int i=1; i+(1<<j)-1<=n; ++i)
				f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
		for(int i=1; i<=n; ++i)
			x[i]=read();
		while(q--)
		{
			b=read();y=read();r=read();
			ll st=upper_bound(x+1,x+n+1,y)-x;
			ll ed=upper_bound(x+1,x+n+1,y+r)-x;
			ed--;
			if(st>ed)
			{
				printf("%lld ",b);
				continue;
			}
			if(15<=C&&C<=17)
			{
				ll lo=st,hi=ed,mid;
				while(lo<hi)
				{
					mid=(lo+hi)/2;
					if(query(st,mid)>b-pre[st-1])
						hi=mid;
					else lo=mid+1;
				}
				if(query(st,lo)<=b-pre[st-1])
				{
					printf("%lld ",b+pre[ed]-pre[st-1]);
					continue;
				}
				b=b+pre[lo-1]-pre[st-1];
				printf("%lld ",b);
				continue;
			}
			for(int i=1; i<=n; ++i)
				a[i]=aa[i];
			ll vis=0,now=y,lb=st-1,rb=st;
			while(r>=0&&vis<n)
			{
				bool f=0,flag=0;
			for(int i=rb; i<=n; ++i)
			{
				if(x[i]-now>r)
				{
					flag=1;
					break;
				}
				if(b>=a[i])
				{
					rb=i+1;
					if(i==n)flag=1;
					f=1;
					vis++;
					b+=a[i];
					a[i]=0;
					r-=(x[i]-now);
					now=x[i];
				}
				else
				{
					r-=(x[i]-now);
					now=x[i];
					break;
				}
			}
			if(flag)break;
			r-=(now-x[lb]);
			if(r<0)break;
			now=x[lb];
			for(int i=lb; i>=1; --i)
			{
				if(now-x[i]>r)
				{
					flag=1;
					break;
				}
				if(b>=a[i])
				{
					lb=i-1;
					if(i==1)flag=1;
					f=1;
					vis++;
					b+=a[i];
					a[i]=0;
					r-=(now-x[i]);
					now=x[i];
				}
				else
				{
					r-=(now-x[i]);
					now=x[i];
					break;
				}
			}
			if(flag)break;
			r-=(x[rb]-now);
			if(r<0)break;
			now=x[rb];
			if(!f)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}