#include<bits/stdc++.h>
using namespace std;
const int MAXN=500010;
#define ll long long
char buf[1<<23],*p1=buf,*p2=buf;
#define gc() p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin),p1==p2)?EOF:*p1++
inline ll read()
{
	ll x=0,f=1;
	char ch=gc();
	for (;!isdigit(ch);ch=gc())if (ch=='-')f=-1;
	for (;isdigit(ch);ch=gc())x=(x<<3)+(x<<1)+(ch^48);
	return x*f;
}
ll c,t;
ll n,q;
ll a[MAXN],x[MAXN],ans[MAXN],sum[MAXN];//ansi 表示移动到i号怪物所需初始攻击力 sumi 表示到i号怪物增加的攻击力总和 
ll b,y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	c=read();
	t=read();
	while (t--)
	{
		n=read();
		q=read();
		for (int i=1;i<=n;i++)
		{
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		for (int i=1;i<=n;i++)
			x[i]=read();
		ans[1]=a[1];
		for (int i=2;i<=n;i++)
		{
			if (ans[i-1]+sum[i-1]<a[i])
				ans[i]=a[i]-sum[i-1];
			else
				ans[i]=ans[i-1];
		}
		for (int i=0;i<q;i++)
		{
			b=read();
			y=read();
			r=read();
			for (int j=1;j<=n;j++)
			{
				if (x[i]-y>=r&&b>=ans[i])
				{
					continue;
				}
				else
				{
					printf("%lld ",ans[j-1]+sum[j-1]);
					break;
				}
			}
		}
	}
	return 0;
}
