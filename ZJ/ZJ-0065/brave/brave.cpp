#include <bits/stdc++.h>
#define N 500010
#define int long long
#define IOSIZE 100000
#define gc (p1==p2&&(p2=(p1=buf)+fread(buf,1,IOSIZE,stdin),p1==p2)?EOF:*p1++)
using namespace std;
char buf[IOSIZE+1],*p1,*p2;
inline int rd()
{
	static int x;static unsigned char c;static bool f;x=f=0;
	a:c=gc,f|=(c=='-');if(c<'0'||c>'9') goto a;
	b:x=(x<<1)+(x<<3)+(c&0xf),c=gc;if(c>='0'&&c<='9') goto b;
	return f?-x:x;
}
int n,q;
int a[N];
int pre[N];
int pos[N];
int lg[N];
struct SPT
{
	int st[21][N];
	inline void init()
	{
		for(int i=1;i<=lg[n];i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
	}
	inline int qry(int l,int r)
	{
		int k=lg[r-l+1];
		return max(st[k][l],st[k][r-(1<<k)+1]);
	}
}s1,s2;
inline int bsr(int p,int v)
{
	static int l,r,res,mid;
	l=p,r=n,res=n+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(s1.qry(p,mid)>v) res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
inline int bsl(int p,int v)
{
	static int l,r,res,mid;
	l=1,r=p,res=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(s2.qry(mid,p)>v) res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
int l,r,x,b,t,p;
bool f;
inline void sol()
{
	f=0;
	l=r=lower_bound(pos+1,pos+1+n,x)-pos-1;
	if(r==n) return;
	lop:
	p=bsr(r+1,b-pre[l]);
	if(p==r+1)
	{
		if(f) return;
		if(pos[p]-x>t) return;
		f=1;
		t-=pos[p]-x;
		x=pos[p];
	}
	else
	{
		if(pos[p]-x>t)
		{
			r=max(r,(int)(upper_bound(pos+1,pos+1+n,x+t)-pos-1));
			return;
		}
		t-=pos[p]-x;
		x=pos[p];
		r=p-1;
	}
	if(r==n) return;
	if(l==0) return;
	p=bsl(l,b+pre[r]);
	if(p==l) return;
	if(x-pos[p]>t)
	{
		l=min(l,(int)(lower_bound(pos+1,pos+1+n,x-t)-pos-1));
		return;
	}
	t-=x-pos[p];
	x=pos[p];
	l=p;
	if(l==0) return;
	goto lop;
}
inline void Main()
{
	n=rd(),q=rd();
	for(int i=1;i<=n;i++) a[i]=rd();
	for(int i=1;i<=n;i++) pos[i]=rd();
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	pos[0]=-1e18,pos[n+1]=1e18;
	for(int i=1;i<=n;i++) s1.st[0][i]=a[i]-pre[i-1],s2.st[0][i]=a[i]+pre[i];
	s1.init();s2.init();
	while(q--)
	{
		b=rd(),x=rd(),t=rd();sol();
		fprintf(stdout,"%lld ",b+pre[r]-pre[l]);
	}
	fputs("\n",stdout);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[0]=-1;
	for(int i=1;i<=5e5;i++) lg[i]=lg[i>>1]+1;
	int c,t;
	c=rd(),t=rd();
	while(t--) Main();
	return 0;
}
