#include<bits/stdc++.h>
#define int long long 
using namespace std;
char buf[1<<20],*p1=buf,*p2=buf;
#define getchar() (p1==p2&&(p1=(p2=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p2++)
void read(int &x)
{
	x=0;
	int f=1;
	char c=getchar();
	while(c<'0'||'9'<c)
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	x*=f;
}
char sc[105];
void write(int x)
{
	if(x<0) putchar('-'),x=-x;
	if(x==0){putchar('0');return;}
	int tp=0;
	while(x) sc[++tp]=x%10+'0',x/=10;
	while(tp) putchar(sc[tp]),tp--; 
}
int a[500005],x[500005];
int pbs[500005],suf[500005];
int st[500005][21];
int sum[500005];
int ANS[500005];
const int inf=1e18;
inline int qmax(const int l,const int r)
{
	int p=__lg(r-l+1);
	return max(st[l][p],st[r-(1<<p)+1][p]);
}
inline void alldie(int &y,int t,int &r,int &W,int op)//[y,r)->die
{
	if(abs(x[t]-x[y])<=r)
	{
		r-=abs(x[t]-x[y]);
		if(op) W+=sum[t-1]-sum[y-1];
		else W+=sum[y]-sum[t];
		y=t;
		return;
	}
	if(op)
	{
		int L=y,R=t-1,cd=y;
		while(L<=R)
		{
			int mid=(L+R)/2;
			if(x[mid]-x[y]<=r) L=mid+1,cd=mid;
			else R=mid-1;
		}
		W+=sum[cd]-sum[y-1];
	}
	else
	{
		int L=t+1,R=y,cd=y;
		while(L<=R)
		{
			int mid=(L+R)/2;
			if(x[y]-x[mid]<=r) R=mid-1,cd=mid;
			else L=mid+1;
		}
		W+=sum[y]-sum[cd-1];
	}
	r=-1;
}
inline void hanshu(int &y,int &id,int &W,int &r,int &op)
{
	if(abs(x[id]-x[y])>r){r=-1;return;}
	r-=abs(x[id]-x[y]),y=id;
	while(W>=a[id]&&r>=0)
	{
		int t=0;
		if(op) t=suf[id];
		else t=pbs[id];
		alldie(y,t,r,W,op);
		id=t;
	}
	op^=1;
}
inline void solve()
{
	int n,q;
	read(n),read(q);
	for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) read(x[i]);
	for(int i=1;i<=n;i++) st[i][0]=a[i];
	for(int i=1;i<20;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++) st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
	}
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;i++)
	{
		pbs[i]=0,suf[i]=n+1;
		int l=1,r=i-1;
		while(l<=r)
		{
			int mid=(l+r)/2;
			if(qmax(mid,i)>2*a[i]) pbs[i]=mid,l=mid+1;
			else r=mid-1;
		}
		l=i+1,r=n;
		while(l<=r)
		{
			int mid=(l+r)/2;
			if(qmax(i,mid)>2*a[i]) suf[i]=mid,r=mid-1;
			else l=mid+1;
		}
	}
	for(int i=1;i<=q;i++)
	{
		int b,y,r,op=1;
		read(b),read(y),read(r);
		int IDr=lower_bound(x+1,x+n+1,y)-x;
		if(IDr>n){ANS[i]=b;continue;}
		r-=abs(x[IDr]-y),y=IDr;
		int IDl=IDr-1;
		int lszt=0;
		while(r>=0)
		{
			if(op)
			{
				int d=IDr;
				hanshu(y,IDr,b,r,op);
				if(d==IDr)
				{
					if(lszt) break;
					lszt=1;
				}
			}
			else
			{
				int d=IDl;
				hanshu(y,IDl,b,r,op);
				if(d==IDl)
				{
					if(lszt) break;
					lszt=1;
				}
			}
		}
		ANS[i]=b;
	}
	for(int i=1;i<=q;i++)
	{
		write(ANS[i]);
		if(i!=q) putchar(' ');
	}
	putchar('\n');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	read(c),read(t);
	while(t--) solve();
}
