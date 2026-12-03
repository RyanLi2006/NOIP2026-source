#include <bits/stdc++.h>
using namespace std;

const long long inf = (long long)1e9 + 7;
long long a[5010],l[5010],mp[6666660];
long long pw(long long a,long long b)
{
	long long sum=1;
	while(b)
	{
		if(b&1) sum=sum*a%inf;
		a=a*a%inf;
		b>>=1;
	}
	return sum;
}
int c,t;
int n;long long p,cnt;
void dfs(int u)
{
	if(u==2*n+1)
	{
		long long x=0,sum=0;
		for(int i=1;i<=n;i++) x=x*10+l[i],sum+=l[i];
	//	for(int i=1;i<=n;i++) cout<<l[i]<<" ";puts("");
	//	cout<<x<<endl;
		if(!mp[x])
		{
			mp[x]=1;
			cnt+=pw(p,sum);
			cnt%=inf;
		}
		return;
	}
	int p=(u-1)%n+1;
	int g[20];
	dfs(u+1);
	for(int i=1;i<=p;i++)
	{
		for(int j=p;j<=n;j++)
		{
			for(int x=i;x<=j;x++) g[x]=l[x];
			for(int x=i;x<=j;x++) l[x]=p;
			dfs(u+1);
			for(int x=i;x<=j;x++) l[x]=g[x];
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		cnt=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&l[i]);
		dfs(1); 
		printf("%lld\n",cnt);
	}
	return 0;
}
