#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long ix=0,ifff=1;
	char ic=getchar();
	while(ic<'0'||'9'<ic)
	{
		if(ic=='-')ifff=-ifff;
		ic=getchar();
	}
	while('0'<=ic&&ic<='9')ix=ix*10+(ic-'0'),ic=getchar();
	return ix*ifff;
}
void pri(long long ox)
{
	if(ox<0)putchar('-'),ox=-ox;
	if(ox>9)pri(ox/10);
	putchar('0'+ox%10);
	return;
}
struct T
{
	long long vs,vp,l,r,lson,rson;
}t[2000005];
long long c,t,n,p,a[500005],x[500005],b,y,tr,s[500005],p[500005],qr,ql;
long long cnt;
void up(long long now)
{
	t[now].vs=max(t[t[now].lson].vs,t[t[now].rson].vs);
	t[now].vp=max(t[t[now].lson].vp,t[t[now].rson].vp);
	return;
}
long long build(long long lll,long long rrr)
{
	++cnt;
	t[cnt].l=lll;
	t[cnt].r=rrr;
	if(lll==rrr)
	{
		t[cnt].vs=a[lll]-s[lll-1];
		t[cnt].vp=a[lll]-p[lll+1];
		return cnt;
	}
	long long mid=(lll+rrr)/2;
	t[cnt].lson=build(lll,mid);
	t[cnt].rson=build(mid+1,rrr);
	up(cnt);
	return cnt;
}
long long qus(long long lll,long long rrr,long long now,long long ex)
{
	if(t[now].l==t[now].r)
	{
		if(b-ex<t[now].vs)return t[now].l;
		return n+1;
	}
	long long mid=(t[now].l+t[now].r)/2;
	if(lll<=mid&&t[t[now].lson].vs>b-ex)return qus(lll,mid,t[now].lson,ex);
	if(rrr>mid&&t[t[now].rson].vs>b-ex)return qus(mid+1,rrr,t[now].rson,ex);
	return n+1;
}
long long qup(long long lll,long long rrr,long long now,long long ex)
{
	if(t[now].l==t[now].r)
	{
		if(b-ex<t[now].vp)return t[now].l;
		return 0ll;
	}
	long long mid=(t[now].l+t[now].r)/2;
	if(lll<=mid&&t[t[now].lson].vp>b-ex)return qus(lll,mid,t[now].lson,ex);
	if(rrr>mid&&t[t[now].rson].vp>b-ex)return qus(mid+1,rrr,t[now].rson,ex);
	return 0ll;
}
void code()
{
	n=read();
	q=read();
	s[0]=0;
	p[n+1]=0;
	x[0]=-0x3f3f3f3f3f3f3f3f;
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)a[i]=read()s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=n;i>=1;i--)p[i]=p[i+1]+a[i];
	cnt=0;
	build(1,n);
	while(q--)
	{
		b=read();
		y=read();
		tr=read();
		long long lll=0,rrr=n+1,mid;
		bool f=1;
		while(lll<rrr)
		{
			mid=(lll+rrr)/2;
			if(x[mid]<y)lll=mid+1;
			else rrr=mid;
		}
		if(rrr>n)
		{
			pri(b);
			putchar('\n');
			continue;
		}
		ql=rrr;
		qr=rrr;
		if(b>=a[rrr])
		{
			if(tr>=x[rrr]-y)
			{
				tr-=x[rrr]-y;
				b+=a[rrr];
			}
			else
			{
				pri(b);
				putchar('\n');
				continue;
			}
		}
		else
		{
			if(rrr==1)
			{
				pri(b);
				putchar('\n');
				continue;
			}
			if(b>=a[rrr-1])
			{
				if(tr>=(x[rrr]-x[rrr-1]+x[rrr]-y))
				{
					tr-=x[rrr]-x[rrr-1]+x[rrr]-y;
					b+=a[rrr-1];
					ql=qr=rrr-1;
					f=0;
				}
				else
				{
					pri(b);
					putchar('\n');
					continue;
				}
			}
			else
			{
				pri(b);
				putchar('\n');
				continue;
			}
		}
		long long lqr=qr,lql=ql;
		while(tr)
		{
			if(f)
			{
				if(qr==n)
				{
					pri(b);
					putchar('\n');
					break;
				}
				qr=qus(qr+1,n,1,s[qr]);
				if(qr-1==lqr)
				{
					pri(b);
					putchar('\n');
					break;
				}
				if(tr>=x[qr]-x[ql])
				{
					b+=s[qr-1]-s[lqr];
					lqr=qr-1;
					tr-=x[qr]-x[ql];
					tr=max(0ll,tr-x[qr]+x[lqr]);
					if(tr==0)
					{
						pri(b);
						putchar('\n');
						break;
					}
				}
				else
				{
					long long lll=0,rrr=n+1,mid;
					bool f=1;
					while(lll<rrr)
					{
						mid=(lll+rrr)/2;
						if(x[mid]<x[ql]+tr)lll=mid+1;
						else rrr=mid;
					}
					b+=s[rrr]-s[lqr];
					pri(b);
					putchar('\n');
					break;
				}
			}
			if(f==0)f=1;
			if(ql==1)
			{
				pri(b);
				putchar('\n');
				break;
			}
			ql=qup(ql-1,1,1,p[ql]);
			if(ql+1==lql)
			{
				pri(b);
				putchar('\n');
				break;
			}
			if(tr>=x[qr]-x[ql])
			{
				b+=p[ql+1]-p[lql];
				lql=ql+1;
				tr-=x[qr]-x[ql];
				tr=max(0ll,tr-x[ql]+x[lql]);
				if(tr==0)
				{
					pri(b);
					putchar('\n');
					break;
				}
			}
			else
			{
				long long lll=0,rrr=n+1,mid;
				bool f=1;
				while(lll<rrr)
				{
					mid=(lll+rrr)/2;
					if(x[mid]<x[qr]-tr)lll=mid+1;
					else rrr=mid;
				}
				b+=p[rrr]-p[lql];
				pri(b);
				putchar('\n');
				break;
			}
		}
	}
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)code();
	return 0;
}
