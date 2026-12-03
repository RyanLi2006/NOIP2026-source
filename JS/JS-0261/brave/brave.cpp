#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c-48);
		c=getchar();
	}
	return x*f;
}
void write(ll x)
{
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10+48);
	return;
}
ll c,t,n,q,a[500005],x[500005],b,y,R,maxx[2000005],minn,sum[200005];
bool lazy[200005];
// bool vis[500005];
void build(ll u,ll l,ll r)
{
	if(l==r)
	{
		maxx[u]=a[l];
		sum[u]=a[l];
		lazy[u]=0;
		return;
	}
	ll mid=(l+r>>1);
	build(u<<1,l,mid);
	build((u<<1)+1,mid+1,r);
	maxx[u]=max(maxx[u<<1],maxx[(u<<1)+1]);
	sum[u]=sum[u<<1]+sum[(u<<1)+1];
	lazy[u]=0;
}
ll query1(ll u,ll l,ll r,ll L,ll R)
{
	if(L<=l&&r<=R)
	{
		return maxx[u];
	}
	if(lazy[u])
	{
		maxx[u<<1]=0;
		maxx[(u<<1)+1]=0;
		sum[u<<1]=0;
		sum[(u<<1)+1]=0;
		lazy[u<<1]=1;
		lazy[(u<<1)+1]=1;
		lazy[u]=0;
	}
	ll mid=(l+r>>1);
	long long res=0;
	if(L<=mid)res=max(res,query1(u<<1,l,mid,L,R));
	if(mid<R)res=max(res,query1((u<<1)+1,mid+1,r,L,R));
	maxx[u]=max(maxx[u<<1],maxx[(u<<1)+1]);
	sum[u]=sum[u<<1]+sum[(u<<1)+1];
	return res;
}
ll query(ll u,ll l,ll r,ll L,ll R)
{
	if(L<=l&&r<=R)
	{
		return sum[u];
	}
	if(lazy[u])
	{
		maxx[u<<1]=0;
		maxx[(u<<1)+1]=0;
		sum[u<<1]=0;
		sum[(u<<1)+1]=0;
		lazy[u<<1]=1;
		lazy[(u<<1)+1]=1;
		lazy[u]=0;
	}
	ll mid=(l+r>>1);
	ll res=0;
	if(L<=mid)res+=query(u<<1,l,mid,L,R);
	if(mid<R)res+=query((u<<1)+1,mid+1,r,L,R);
	maxx[u]=max(maxx[u<<1],maxx[(u<<1)+1]);
	sum[u]=sum[u<<1]+sum[(u<<1)+1];
	return res;
}
void update(ll u,ll l,ll r,ll L,ll R)
{
	if(L<=l&&r<=R)
	{
		sum[u]=0;
		maxx[u]=0;
		lazy[u]=1;
		return;
	}
	ll mid=(l+r>>1);
	if(L<=mid)update(u<<1,l,mid,L,R);
	if(mid<R)update((u<<1)+1,mid+1,r,L,R);
	maxx[u]=max(maxx[u<<1],maxx[(u<<1)+1]);
	sum[u]=sum[u<<1]+sum[(u<<1)+1];
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		n=read();q=read();
		minn=0;
		for(ll i = 1;i <= n;i++)
		{
			a[i]=read();
			minn=min(minn,a[i]);
		}
		for(ll i = 1;i <= n;i++)
		{
			x[i]=read();
		}
		for(ll i = 1;i <= q;i++)
		{
			b=read();y=read();R=read();
			// R=min(R,n*(x[n]-x[1])+x[1]-y);
			if(b<minn||y>x[n])
			{
				write(b);
				putchar(' ');
				continue;
			}
			// for(ll i = 1;i <= n;i++)vis[i]=0;
			ll l=1,r=n,ans;
			while(l<=r)
			{
				ll mid=(l+r>>1);
				if(x[mid]>y)
				{
					r=mid-1;
				}
				else
				{
					l=mid+1;
				}
			}
			r++;
			if(x[r]-y>R)
			{
				write(b);
				putchar(' ');
				continue;
			}
			R-=x[r]-y;
			y=r;
			// cout<<"+"<<y<<endl;
			build(1,1,n);
			bool dir=1;
			ll cnt=0,lb=b;
			if(a[y]>b)
			{
				dir=0;
				if(y==1||a[y-1]>b)
				{
					write(b);
					putchar(' ');
					continue;
				}
				R-=x[y]-x[y-1];
				y--;
			}
			while(R>=0)
			{
				if(dir)
				{
					// cout<<y<<endl;
					l=0;r=n-y;
					while(l<=r)
					{
						ll mid=l+r>>1;
						// cout<<mid<<' '<<query1(1,1,n,y,y+mid)<<endl;
						if(query1(1,1,n,y,y+mid)>b||x[y+mid]-x[y]>R)
						{
							r=mid-1;
						}
						else
						{
							ans=mid;
							l=mid+1;
						}
					}
					// cout<<ans<<endl;
					// return 0;
					ans=y+ans;
					b+=query(1,1,n,y,ans);
					update(1,1,n,y,ans);
					if(ans==n)
					{
						break;
					}
					if(b<a[ans+1])
					{
						R-=x[ans+1]-x[ans]+x[ans+1]-x[y];
						dir=0;
						y=ans;
					}
					else
					{
						R-=x[ans+1]-x[y];
						y=ans+1;
					}
				}
				else
				{
					l=0;r=y-1;
					while(l<=r)
					{
						ll mid=l+r>>1;
						// cout<<mid<<' '<<query1(1,1,n,y,y+mid)<<endl;
						if(query1(1,1,n,y-mid,y)>b||x[y]-x[y-mid]>R)
						{
							r=mid-1;
						}
						else
						{
							ans=mid;
							l=mid+1;
						}
					}
					ans=y-ans;
					b+=query(1,1,n,ans,y);
					update(1,1,n,ans,y);
					if(ans==1)
					{
						break;
					}
					if(b<a[ans-1])
					{
						R-=x[y]-x[ans-1]+x[ans]-x[ans-1];
						dir=1;
						y=ans;
					}
					else
					{
						R-=x[y]-x[ans-1];
						y=ans-1;
					}
				}
				if(lb==b)
				{
					cnt++;
				}
				else
				{
					cnt=0;
					lb=b;
				}
				if(cnt>2)break;
			}
			write(b);
			putchar(' ');
			// return 0;
		}
		putchar('\n');
	}
	return 0;
}