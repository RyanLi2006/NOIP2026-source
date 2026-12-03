#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500005],x[500005];
inline int read(void)
{
	int f=1,ret=0;
	char c;
	c=getchar();
	if(c=='-')f=-1;
	else if(c>='0'&&c<='9')ret=c-'0';
	while(1)
	{
		c=getchar();
		if(c>='0'&&c<='9')ret=ret*10+(c-'0');
		else break;
	}
	return f*ret;
}
int y,r,pos;
unsigned long long b;
inline void Main(void)
{
	n=read();q=read();
	for(register int i=1;i<=n;i++)
		a[i]=read();
	for(register int i=1;i<=n;i++)
		x[i]=read();
	while(q--)
	{
		b=read();y=read();r=read();
		int L=0,R=n;
		while(L<R)
		{
			pos=(L+R+1)>>1;
			if(x[pos]>y)R=pos-1;
			else L=pos;
		}
		pos=L;
		R=L+1;
		int f=1;
		while(r>0)
		{
			if(f==1&&R>n)break;
			if(f==-1&&L<1)break;
			if(b<a[L]&&b<a[R])break;
			if(f==1)
			{
				if(r<x[R]-y)break;
				r-=x[R]-y;
				y=x[R];
				if(b<a[R])
				{
					f=-1;
					continue;
				}
				b+=a[R];
				R++;
			}
			else
			{
				if(r<y-x[L])break;
				r-=y-x[L];
				y=x[L];
				if(b<a[L])
				{
					f=1;
					continue;
				}
				b+=a[L];
				L--;
			}
		}
		printf("%lld",b);
		if(q!=0)printf(" ");
	}
}
signed main(void)
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	x[0]=-0x7f7f7f7f7f7f7f7f;
	t=read();t=read();
	while(t--)
	{
		Main();
		printf("\n");
	}
}