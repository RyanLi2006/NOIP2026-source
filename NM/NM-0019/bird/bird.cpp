#include <bits/stdc++.h>
using namespace std;
const long long M=1e9+7;
long long c1,t,n,p,a[5010],b[5010],ans;
bool c[4][4][4];
long long ksm(long long x,long long y)
{
	long long sum=1;
	while(y)
	{
		if(y&1)sum=sum*x%M,y--;
		y/=2,x=x*x%M;
	}
	return sum;
}
void dfs(long long x)
{
	if(x>n)
	{
		if(c[b[1]][b[2]][b[3]])return;

		// for(int i=1;i<=n;i++)printf("%lld ",b[i]);
		// puts("");

		c[b[1]][b[2]][b[3]]=1;
		long long sum=0;
		for(int i=1;i<=n;i++)
		{
			sum=(sum+b[i])%M;
		}
		ans=(ans+ksm(p,sum))%M;
		return;
	}
	if(a[x])
	{
		for(int i=1;i<=x;i++)
		{
			vector <long long> v;
			for(int j=i;j<=x;j++)v.push_back(b[j]),b[j]=i;
			dfs(x+1);
			for(int j=i;j<=x;j++)b[j]=v[j-i];
		}
		for(int i=x+1;i<=n;i++)
		{
			vector <long long> v;
			for(int j=x;j<=i;j++)v.push_back(b[j]),b[j]=i;
			dfs(x+1);
			for(int j=x;j<i;j++)b[j]=v[j-x];
		}
	}
	else
	{
		b[x]=0,dfs(x+1);
		for(int i=1;i<=x;i++)
		{
			vector <long long> v;
			for(int j=i;j<=x;j++)v.push_back(b[j]),b[j]=i;
			dfs(x+1);
			for(int j=i;j<=x;j++)b[j]=v[j-i];
		}
		for(int i=x+1;i<=n;i++)
		{
			vector <long long> v;
			for(int j=x;j<=i;j++)v.push_back(b[j]),b[j]=i;
			dfs(x+1);
			for(int j=x;j<i;j++)b[j]=v[j-x];
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c1,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)b[i]=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}