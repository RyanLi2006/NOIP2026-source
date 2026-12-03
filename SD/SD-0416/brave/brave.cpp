#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5,M=1e6+5;
int n,m,A[N],P[N];
inline long long read()
{
	long long x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9'){
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
long long ans[N],sum[N];
void Solve()
{
	int i,j,k,Q,x,p;
	long long R,s=0;
	n=read(); Q=read();
	ans[0]=0;
	sum[0]=0;
	for (i=1;i<=n;i++) A[i]=read();
	for (i=1;i<=n;i++) P[i]=read();
	for (i=1;i<=n;i++)
	{
		if (s+sum[i-1]<A[i])
		{
			s+=(A[i]-s-sum[i-1]);
		}
		sum[i]=sum[i-1]+A[i];
		ans[i]=s;
	}
	while (Q--)
	{
		s=read(); x=read(); R=read();
		R-=(P[1]-x);
		if (R<0)
		{
			printf("%lld ",s);
			continue;
		}
		p=(int)(upper_bound(ans,ans+n+1,s)-ans)-1;
		if (P[p]-P[1]>R)
		{
			p=(int)(upper_bound(P+1,P+p+1,P[1]+R)-P)-1;
		}
		s+=sum[p];
		printf("%lld ",s);
	}
	printf("\n");
	return ;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	C=read(); T=read();
	if (C>=15&&C<=17)
	{
		while (T--) Solve();
		return 0;
	}
	while (T--)
	{
		int i,j,k,Q,x,p;
		int l,r,f;
		long long R,s;
		n=read(); Q=read();
		for (i=1;i<=n;i++) A[i]=read();
		for (i=1;i<=n;i++) P[i]=read();
		P[0]=-1e9-2;
		while (Q--)
		{
			s=read(); x=read(); R=read();
			p=(int)(upper_bound(P,P+n+1,x)-P);
			R-=P[p]-x;
			x=P[p];
			f=1;
			l=p-1;r=p;
			while (R>=0)
			{
				if (s>=A[p])
				{
					s+=A[p];
					p+=f;
					if (p<1||p>n) break;
					R-=abs(P[p]-x);
				}
				else
				{
					if (f==1)
					{
						r=p;
						p=l;
						if (A[p]>s||p<1) break;
						R-=(x-P[p]);
					}
					else
					{
						l=p;
						p=r;
						if (A[p]>s||p>n) break;
						R-=(P[p]-x);
					}
					f*=-1;
				}
				x=P[p];
			}
			printf("%lld ",s);
		}
		printf("\n");
	}
	return 0;
}
