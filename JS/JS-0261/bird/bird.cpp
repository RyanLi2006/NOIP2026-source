#include <bits/stdc++.h>
using namespace std;
int n,a[5005],b[5005],c[5005],d[5005];
long long p,ans=0;
const long long mod=1e9+7;
long long qmi(int x)
{
	long long res=1,t=p;
	while(x)
	{
		if(x&1)res=res*t%mod;
		t=t*t%mod;
		x>>=1;
	}
	return res;
}
int l[5005],r[5005];
bool vis1[5005];
map<string,bool> vis2;
void solve(int x)
{
	if(x==n+1)
	{
		string ss="";
		int sum=0;
		for(int i = 1;i <=n;i++)
		{
			ss+=(char)(b[i]+'0');
			sum+=b[i];
		}
		if(vis2[ss])return;
		vis2[ss]=1;
		ans=(ans+qmi(sum))%mod;
		return;
	}
	solve(x+1);
	for(int i = 1;i <= c[x];i++)
	{
		for(int j = c[x];j <= n;j++)
		{
			for(int i = 1;i <= n;i++)d[i]=b[i];
			for(int l = i;l <= j;l++)
			{
				b[l]=c[x];
			}
			solve(x+1);
			for(int i = 1;i <= n;i++)b[i]=d[i];
		}
	}
}
void dfs(int x)
{
	if(x==n+1)
	{
		for(int i = 1;i <= n;i++)b[i]=a[i];
		solve(1);
		return;
	}
	for(int i = 1;i <= n;i++)
	{
		if(!vis1[i])
		{
			vis1[i]=1;
			c[x]=i;
			dfs(x+1);
			vis1[i]=0;
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%lld",&n,&p);
		for(int i = 1;i <= n;i++)scanf("%d",&a[i]);
		if(n<=6)
		{
			vis2.clear();
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
		}
	}
	return 0;
}