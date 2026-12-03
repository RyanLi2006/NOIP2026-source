#include<bits/stdc++.h>
#define ll long long
#define pp pair<ll,ll>
const ll N=2e6+1010;
using namespace std;
ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
ll c,t,n,q,a[N],x[N],b,y,r,ls,rs,opt;
ll sum[N];
void solve1()
{
	
//	cout<<1111<<"\n";
	while(t--)
	{
		n=read();q=read();
		sum[0]=0;
		for(ll i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(ll i=1;i<=n;i++) x[i]=read();
		while(q--)
		{
			b=read();y=read();r=read();
			opt=1;
			if(y<x[1]) ls=0,rs=1;
			else if(y>x[n]) rs=n+1,ls=n;
			else ls=rs=lower_bound(x+1,x+1+n,y)-x,ls--;
			bool f=0;
			while(r)
			{
				f=0;
				if((ls==0||a[ls]>b)&&(rs==n+1||a[rs]>b)) break;
				if(opt)
				{
					while(1)
					{
						if(rs==n+1) break;
						r-=x[rs]-y;
						y=x[rs];
						if(r<0) break;
						if(b<a[rs]) break;
						b+=a[rs];
						rs++;
						if(b>=30)
						{
							f=1;
							ll u=rs,v=n,mid,ans=rs-1;
							while(u<=v)
							{
								mid=(u+v)>>1;
								if(x[mid]-y<=r) ans=mid,u=mid+1;
								else v=mid-1;
							}
							if(ans!=rs-1) b+=sum[ans]-sum[rs-1];
							cout<<b<<" ";
							break;
						}
					}
					if(rs==n+1||r<0||f) break;
					opt=1-opt;
				}
				else
				{
					while(1)
					{
						if(ls==0) break;
						r-=y-x[ls];
						y=x[ls];
						if(r<0) break;
						if(b<a[ls]) break;
						b+=a[ls];
						ls--;
						if(b>=30)
						{
							f=1;
							ll u=1,v=ls,mid,ans=ls+1;
							while(u<=v)
							{
								mid=(u+v)>>1;
								if(y-x[mid]<=r) ans=mid,v=mid-1;
								else u=mid+1;
							}
							if(ans!=ls+1)b+=sum[ls]-sum[ans-1];
							cout<<b<<" ";
							break;
						}
					}
					if(ls==0||r<0||f) break;
					opt=1-opt;
				}
			}
			if(!f) cout<<b<<" ";
		}
		cout<<"\n";
	}
}
struct node
{
	ll b,y,r,id,ans;
}e[N];
bool cmp1(node a,node b)
{
	return a.b<b.b;
}
bool cmp2(node a,node b)
{
	return a.id<b.id;
}
void solve2()
{
	while(t--)
	{
		n=read();q=read();
		sum[0]=0;
		for(ll i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(ll i=1;i<=n;i++) x[i]=read();
		for(ll i=1;i<=q;i++)
		{
			e[i].b=read();e[i].y=read();e[i].r=read();
			e[i].id=i;
		}
		sort(e+1,e+1+q,cmp1);
		ll rs=0,cnt=0;
		for(ll i=1;i<=q;i++)
		{
			cnt+=e[i].b-e[i-1].b;
			while(rs+1<=n&&cnt>=a[rs+1]) rs++,cnt+=a[rs];
			e[i].ans=rs;
		}
		sort(e+1,e+1+q,cmp2);
		for(ll i=1;i<=q;i++)
		{
			if(x[e[i].ans]-e[i].y<=e[i].r) cout<<e[i].b+sum[e[i].ans];
			else
			{
				ll ls=1,rs=e[i].ans,ans=0,mid;
				while(ls<=rs)
				{
					mid=(ls+rs)>>1;
					if(x[mid]-e[i].y<=e[i].r) ans=mid,ls=mid+1;
					else rs=mid-1;
				}
				cout<<e[i].b+sum[ans];
			}
			cout<<" ";
		}
		cout<<"\n";
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	if(c!=10&&c!=11&&c!=12&&c!=15&&c!=16&&c!=17)
	{
		while(t--)
		{
			n=read();q=read();
			for(ll i=1;i<=n;i++) a[i]=read();
			for(ll i=1;i<=n;i++) x[i]=read();
			while(q--)
			{
				b=read();y=read();r=read();
				opt=1;
				if(y<x[1]) ls=0,rs=1;
				else if(y>x[n]) rs=n+1,ls=n;
				else ls=rs=lower_bound(x+1,x+1+n,y)-x,ls--;
				while(r)
				{
	//
					if((ls==0||a[ls]>b)&&(rs==n+1||a[rs]>b)) break;
					if(opt)
					{
						while(1)
						{
							if(rs==n+1) break;
							r-=x[rs]-y;
							y=x[rs];
							if(r<0) break;
							if(b<a[rs]) break;
							b+=a[rs];	
							rs++;
						}
						if(rs==n+1||r<0) break;
						opt=1-opt;
					}
					else
					{
						while(1)
						{
							if(ls==0) break;
							r-=y-x[ls];
							y=x[ls];
							if(r<0) break;
							if(b<a[ls]) break;
							b+=a[ls];
							ls--;
						}
						if(ls==0||r<0) break;
						opt=1-opt;
					}
					
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	else
	{
		if(c>=10&&c<=12) solve1();
		else solve2();
	}
 } 