#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cmath>
using namespace std;
long long c,t,n,p,a[5050],now[5050],sum;
const long long mod=1e9+7;
long long qpow(long long a,long long b)
{
	long long x=a,ans=1;
	while(b) 
	{
		if (b&1)ans*=x,ans%=mod;
		x*=x,x%=mod,b>>=1;
	}
	return ans;
} 
void dfs(int k,long long d,bool flag)
{
	if (k>n)
	{
		for (int i=1;i<=n;i++)cout<<now[i]<<' ';cout<<endl;
		sum+=qpow(p,d),sum%=mod;
		return;
	}
	now[k]=a[k];
	dfs(k+1,d*a[k]%mod,1);
	if (!flag)
	{
		for (int i=max(a[k-1],1ll);i<=n;i++)
		{
			if (i==a[k])continue;
			now[k]=i;
			dfs(k+1,d*i%mod,0);
		}
	}
	else
	{
		for (int i=k;i<=n;i++)
		{
			if (i==a[k])continue;
			now[k]=i;
			dfs(k+1,d*i%mod,0);
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		sum=0;
		for (int i=1;i<=n;i++)cin>>a[i];
		dfs(1,1,0);
		cout<<sum<<endl;
	}
	return 0;
}
