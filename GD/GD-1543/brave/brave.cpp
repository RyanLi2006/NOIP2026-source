#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0' or ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' and ch<='9')
	{
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar(); 
	}
	return x*f;
}
int num[105];
inline void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x==0)
	{
		putchar('0');
		return;
	}
	int cnt=0;
	while(x)
	{
		cnt++;
		num[cnt]=x%10;
		x/=10;
	}
	for(int i=cnt;i>=1;i--)
	{
		putchar(num[i]+'0');
	}
}
const int N=5e5+5;
int C,T,n,q,a[N],x[N],b,y;
int r,s[N];
bool vis[N];
void solve2()
{
	a[n+1]=4e18;
	x[n+1]=4e18;
	while(q--)
	{
		b=read();y=read();r=read();
		for(int i=1;i<=n+1;i++)
		{
			if(b+s[i-1]<a[i] or r<x[i]-y)
			{
				write(r+s[i-1]);
				putchar(' ');
				break;
			}
		}
	}
	putchar('\n');
}
void solve()
{
	n=read();q=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) x[i]=read();
	if(C>=15 and C<=17)
	{
		solve2();
		return;
	}
	while(q--)
	{
		b=read();y=read();r=read();
		int l=lower_bound(x+1,x+n+1,y)-x;
		for(int i=1;i<=n;i++) vis[i]=0;
		int cnt=0,d=1,o=1;
		r-=x[l]-y;
		while(cnt<n and r>=0)
		{
			if(l<1 or l>n) break;
			if(b>=a[l])
			{
				b+=a[l];
				cnt++;
				vis[l]=1;
				o++;
			}
			else
			{
				d=(-d);
				if(o==0) break;
				o=0;
			}
			int p=l;l+=d;
			while(vis[l]) l+=d;
			r-=abs(x[l]-x[p]);
		}
		write(b);putchar(' ');
	}
	putchar('\n');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		solve();
	}
}
