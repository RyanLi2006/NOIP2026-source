#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=500005;
struct Node
{
	int id,x,num,score;
};
int c,tt,n,q,b,y,r;
int a[MAXN],x[MAXN],f[MAXN];
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c-'0');
		c=getchar();
	}
	return x*f;
}
int solve3()
{
	int pos=lower_bound(x+1,x+n+1,y)-x;
	int lx=pos,rx=pos-1,t=0,dir=1,nwx=0,nwy=y,nxt=pos;
	memset(f,0,sizeof(f));
	while(true)
	{
		if(abs(x[nxt]-nwy)+t>r||nxt>n||nxt<1) return b;
		t+=abs(x[nxt]-nwy);
		nwx=nxt,nwy=x[nxt];
		if(b==f[nwx]) return b;
		if(b>=a[nwx])
		{
			b+=a[nwx];
			if(dir==1) rx=nwx;
			else lx=nwx;
			nxt=nwx+dir;
			f[nwx]=b;
		}
		else
		{
			if(dir==1)
			{
				dir=-1;
				nxt=lx-1;
			}
			else if(dir==-1)
			{
				dir=1;
				nxt=rx+1;
			}
			f[nwx]=b;
		}
	}
	return b;
}
void work()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
	}
	for(int i=1;i<=n;i++)
	{
		x[i]=read();
	}
	for(int i=1;i<=q;i++)
	{
		b=read(),y=read(),r=read();
		int ans=solve3();
		printf("%lld",ans);
		if(i<q) printf(" ");
	}
	printf("\n");
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),tt=read();
	while(tt--)
	{
		work();
	}
	return 0;
}
