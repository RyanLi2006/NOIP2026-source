#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
ll c,t;
ll fast_pow(ll a,ll b)
{
	if(b==0)return 1;
	ll tem=fast_pow(a,b/2)%mod;
	if(b%2==0)return tem*tem%mod;
	return tem*tem%mod*a%mod;
}
ll n,p,a[5005],v[5005],f[5005],ans;
void dfs(ll id)
{
	if(id==n+1)
	{
		for(int i=1;i<=n;i++)v[i]=0;
		ll sum=0,flag=0;
		for(int i=1;i<=n;i++)
		{
			if(f[i]!=a[i])
			{
				flag=1;
				break;
			}
			sum+=f[i];
		}
		if(flag==0)
		{
			ans=(ans+fast_pow(p,sum)%mod)%mod;
			return ;
		}
		sum=0;
		for(int i=1;i<=n;i++)
		{
			bool fl=0;
			for(int j=1;j<=i;j++)v[f[j]]=0;
			for(int j=1;j<=i;j++)
			{
				if(f[j]==i)fl=1;
				if(f[j]==a[j]&&v[j]==0)
				{
					v[f[j]]=1;
					continue;
				}
				
				if(f[j]!=i&&fl==1)return ;
				
				if(f[j]==0)return ;
				v[f[j]]=1;
			}
			sum+=f[i];
		}
		ans=(ans+fast_pow(p,sum)%mod)%mod;
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		f[id]=i;
		dfs(id+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];	
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}


