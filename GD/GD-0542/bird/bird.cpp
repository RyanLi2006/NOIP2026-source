#include <bits/stdc++.h>
using namespace std;
int op,t,n,p,a[5005];
long long ans,INF=1e9+7,c[1000005],f[1000005];
bool b[5005];
void dfs(int x)
{
	if(x==n)
	{
		int cnt=0;
		for(int i=1;i<=n;i++)
		{
			cnt+=a[i];
		}
		f[cnt]++;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		if(!b[x+1]&&i==0)continue;
		a[x+1]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>op>>t;
	for(int ll=1;ll<=t;ll++)
	{
		cin>>n>>p;
		int cnt=0;
		long long sum=1,kk=0;
		c[0]=1;
		for(int i=1;i<=n*n;i++)
		{
			sum=(sum*p)%INF;
			c[i]=sum;
		}
		for(int i=1;i<=n;i++)
		{
			b[i]=false;
			cin>>a[i];
			kk+=a[i];
			if(a[i]==0)
			{
				cnt++;
				b[i]=true;
			}
		}
		if(p==1)
		{
			ans=1;
			for(int i=1;i<=n-cnt;i++)
			{
				ans=(ans*n)%INF;
			}
			for(int i=1;i<=cnt;i++)
			{
				ans=(ans*(n+1))%INF;
			}
			ans=(ans+INF-1)%INF;
			cout<<ans<<"\n";
		}
		else
		{
			ans=0;
			dfs(0);
			for(int i=n-cnt;i<=n*n;i++)
			{
				ans=(ans+c[i]*f[i]%INF)%INF;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} 
