//Author: mairuisheng
//#pragma GCC optimize(3)
#include<cstdio>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char s;
	s=getchar();
	while(s<48||s>57)
	{
		if(s=='-')f=-f;
		s=getchar();
	}
	while(s>47&&s<58)
	{
		x=(x<<3)+(x<<1)+s-48;
		s=getchar();
	}
	return x*f;
}
constexpr int N=5e5+5;
struct Node
{
	int d,xx;
}a[N];
int C;
int n,q;
int b[N],yy[N],c[N];
int sv[N];
int pre[N],nxt[N];
int e[N],me[N],sum[N];
void Solve1()
{
	int i,j;
	for(i=1;i<=n;++i)sv[i]=a[i].xx;
	int p,now,dr,r,t,p2;
	int tu;
	for(i=1;i<=q;++i)
	{
		p=lower_bound(sv+1,sv+1+n,yy[i])-sv;
		if(p==n+1)
		{
			printf("%lld ",b[i]);
			continue;
		}
		for(j=1;j<=n;++j)
		{
			pre[j]=j-1;
			nxt[j]=j+1;
		}
		nxt[n]=0;
		t=yy[i];
		r=0;
		now=b[i];
		tu=0;
		dr=1;
		while(p>=1&&p<=n&&(a[p].d<=now||tu<2))
		{
			if(a[p].d<=now)
			{
				if(r+abs(t-a[p].xx)>c[i])break;
				r+=abs(t-a[p].xx);
				t=a[p].xx;
				now+=a[p].d;
				if(pre[p]!=0)nxt[pre[p]]=nxt[p];
				if(nxt[p]!=0)pre[nxt[p]]=pre[p];
				p2=p;
				if(dr==1)p=nxt[p];
				else p=pre[p];
				nxt[p2]=pre[p2]=0;
				tu=0;
			}
			else
			{
				if(r+abs(t-a[p].xx)>c[i])break;
				r+=abs(t-a[p].xx);
				++tu;
				t=a[p].xx;
				if(dr==1)p=pre[p];
				else p=nxt[p];
				dr^=1;
			}
		}
		printf("%lld ",now);
	}
	puts("");
}
void SolveC()
{
	int i,p,p2,s=0;
	for(i=1;i<=n;++i)sv[i]=a[i].xx;
	for(i=1;i<=n;++i)
	{
		e[i]=a[i].d-s;
		s+=a[i].d;
		sum[i]=sum[i-1]+a[i].d;
	}
	me[1]=e[1];
	for(i=2;i<=n;++i)me[i]=max(me[i-1],e[i]);
	for(i=1;i<=q;++i)
	{
		p=upper_bound(sv+1,sv+1+n,c[i])-sv-1;
		if(p==0)
		{
			printf("%lld ",b[i]);
			continue;
		}
		p2=upper_bound(me+1,me+1+p,b[i])-me-1;
		printf("%lld ",b[i]+sum[p2]);
	}
	puts("");
}
void Solve()
{
	n=read();
	q=read();
	int i;
	for(i=1;i<=n;++i)a[i].d=read();
	for(i=1;i<=n;++i)a[i].xx=read();
	for(i=1;i<=q;++i)
	{
		b[i]=read();
		yy[i]=read();
		c[i]=read();
	}
	Solve1();
//	if(C>=15&&C<=17)SolveC();
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();
	int T;
	T=read();
	while(T--)Solve();
	return 0;
}
