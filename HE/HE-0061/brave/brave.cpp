#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],v[500005],pre[500005],suf[500005],maxn[5000005][21];
int n,q;
int rd()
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
		x=(x<<3)+(x<<1)+(c^'0');
		c=getchar();
	}
	return x*f;
}
char c[55];
void write(int x)
{
	int top=0;
	do
	{
		c[++top]=x%10;
		x/=10;
	}while(x);
	while(top)
	{
		putchar(c[top--]+'0');
	}
	putchar(' ');
}
inline void solve1()
{
	n=rd();q=rd();
	int maxn=0;
	for(int i=1;i<=n;i++) a[i]=rd(),maxn=max(maxn,a[i]);
	for(int i=1;i<=n;i++) v[i]=rd();
	a[n+1]=INT_MAX;
	for(int i=1;i<=q;i++)
	{
		int b,y,t;b=rd();y=rd();t=rd();
		int l=1,r=n+1;
		int str=0;
		while(l<=r)
		{
			int mid=(r+l)>>1;
			if(v[mid]>y)
			{
				str=mid;r=mid-1;
			}
			else l=mid+1;
		}
		bool op=1;
		int now=str;
		int L=str-1,R=str;
		if(str) t-=v[str]-y;
		else
		{
			write(b);continue;
		}
		if(b>=maxn||str==1)
		{
			for(int i=str;i<=n;i++)
			{
				if(v[i]-v[str]<=t||b<=a[i])
				{
					b+=a[i];
				}
				else break;
			}
			write(b);
			continue;
		}
		while(t>=0)
		{
			if(op)
			{
				if(now==n+1) break;
				if(t<v[R]-v[now]) break;
				t-=(v[R]-v[now]);
				now=R;
				for(int i=now;i<=n;i++)
				{
					if(b>=a[i])
					{
						int d=1;
						if(i==R) d=0;
						t-=(v[i]-v[now-d]);
						if(t<0) break;
						b+=a[i];
						now++;
					}
					else break;
				}
				if(now==n+1) break;
				R=now;
				if(b<a[L]) break;
			}
			else
			{
				if(now==0) break;
				if(t<v[now]-v[L]) break;
				t-=(v[now]-v[L]);
				now=L;
				for(int i=now;i>0;i--)
				{
					if(b>=a[i])
					{
						int d=1;
						if(i==L) d=0;
						t-=(v[now+d]-v[i]);
						if(t<0) break;
						b+=a[i];
						now--;
					}
					else break;
				}
				if(now==0) break;
				L=now;
				if(b<a[R]) break;
			}
			op^=1;
		}
		write(b);
	}
	putchar('\n');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;c=rd();t=rd();
	while(t--)
	{
		solve1();
	}
}
