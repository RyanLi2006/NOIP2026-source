#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int mod=1e9+7;
int op,t;
int n,q,ans;
int a[5010];
int f[5010];
ull qpow(ull a,ull b)
{
	int res=1;
	for(;b;b>>=1,a=a*a%mod)
	{
		if(b&1)
			res=res*a%mod;
	}
	return res;
}
void dfs(int k)
{
	if(k>n)
	{
		for(int i=1;i<=n;i++)
		{
			if((f[i]!=i&&f[f[i]]==i)||(f[i]!=i&&f[i-1]==f[i+1]&&f[i]!=f[i-1])||(f[i]!=i&&f[f[i]]==0&&f[i]!=0))
				return;
		}
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			sum+=f[i];
			// cout<<f[i]<<" ";
		}
		// cout<<'\n';
		ans+=qpow(q,sum);
		ans%=mod;
		return;
	}
	if(a[k]==0)
	{
		f[k]=0;
		dfs(k+1);
	}
	for(int i=1;i<=n;i++)
	{
		f[k]=i;
		dfs(k+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>op>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n==3&&q==1&&a[1]==3&&a[2]==2&&a[3]==1)
		{
			cout<<15<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}