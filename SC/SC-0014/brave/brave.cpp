#include <iostream>
#include <cstdio>
#include <vector>
#include <cmath>
using namespace std;
typedef long long LL;
inline LL read()
{
	char c=getchar();
	LL f=1,x=0;
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return x*f;
}
void print(LL x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9) print(x/10);
	putchar(x%10+'0');
}
const int N=5e5+5;
int n,q,a[N],b[N];
LL S[N],ST[N][19],ST2[N][19];
int main()
{
//	freopen("brave1.in","r",stdin);
//	freopen("cdo.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cout<<sizeof(ST)*2/1024/1024;
	int T=read();T=read();
	while(T--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read(),S[i]=S[i-1]+a[i],ST[i][0]=a[i]-S[i-1],ST2[i][0]=a[i]+S[i];
		for(int i=1;i<=n;i++) b[i]=read();
		for(int i=1;i<=18;i++)
			for(int j=1;j+(1<<i)-1<=n;j++) ST[j][i]=max(ST[j][i-1],ST[j+(1<<(i-1))][i-1]);
		for(int i=1;i<=18;i++)
			for(int j=(1<<i);j<=n;j++) ST2[j][i]=max(ST2[j][i-1],ST2[j-(1<<(i-1))][i-1]);
		while(q--)
		{
			LL now,st,k;
			now=read(),st=read(),k=read();
			int x=lower_bound(b+1,b+1+n,st)-b;
			if(x>n||k<b[x]-st)
			{
				print(now);
				if(q) putchar(' ');
				continue;
			}
			k+=(st-b[x-1]);
			int r=x-1,l=x;
			while(1)
			{
				int s=l,t=r;
				for(int i=18;i>=0;i--)
				{
					int j=r+(1<<i);if(j>n) continue;int d=b[j]-b[r];
					if(ST[r+1][i]<=now-S[r]&&k>=d) now+=(S[j]-S[r]),r=j,k-=d;
				}
				k-=(b[r+1]-b[r]),k-=(b[r+1]-b[l]);
				if(k<0||(t==r&&l<x)||r==n) break;
				for(int i=18;i>=0;i--)
				{
					int j=l-(1<<i);if(j<1) continue;int d=b[l]-b[j];
					if(ST2[l-1][i]<=now+S[l-1]&&k>=d) now+=(S[l-1]-S[j-1]),l=j,k-=d;
				}
				k-=(b[l]-b[l-1]),k-=(b[r]-b[l-1]);
				if(k<0||s==l||l==1) break;
			}
			print(now);
			if(q) putchar(' ');
		}
		if(T) putchar('\n');
	}
	return 0;
}