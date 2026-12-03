#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
long long n,p,u[5010],a[5010],ans=0,f[4000010];
long long solve(long long x,long long y)
{
	long long ch=1;
	for(long long i=1;i<=y;i++)
	{
		ch=ch*x%MOD;
	}
	return ch;
}
void dfs(long long b[])
{
	long long c[5010],s=0,k=0;
	for(long long i=1;i<=n;i++)
	{
		c[i]=b[i];
		s+=b[i];
		k+=b[i]*solve(n+1,i-1)%MOD;
		k%=MOD;
	}
	if(f[k])
	{
		return ;
	}
	else
	{
		f[k]=1;
		ans=(ans+solve(p,s))%MOD;
	}
	for(long long i=1;i<=n;i++)
	{
		for(long long l=i;l>=1;l--)
		{
			b[l]=i;
			for(long long r=i;r<=n;r++)
			{
				b[r]=i;
				dfs(b);
			}
			for(long long j=i+1;j<=n;j++)
			{
				b[j]=c[j];
			}
		}
		for(long long j=1;j<=n;j++)
		{
			b[j]=c[j];
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long C,T;
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		ans=0;
		memset(f,0,sizeof(f));
		scanf("%lld%lld",&n,&p);
		for(long long i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			u[i]=a[i];
		}
		dfs(u);
		printf("%lld\n",ans);
	}
	return 0;
}
