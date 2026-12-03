#include<bits/stdc++.h>
#define int long long
using namespace std;
int pw[15],pp[15],a[15],n,p,ans;
const int mod=1e9+7;
const unsigned long long p1=131;
unordered_map<unsigned long long,int>mp;
void dfs(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			if(pp[i]<=i&&pp[i])
			{
				for(int j=pp[i];j<i;j++)
				{
					if(!pp[j]||pp[j]>=i)
					{
						return ;
					}
				}
			}
			else if(pp[i])
			{
				for(int j=i+1;j<=pp[i];j++)
				{
					if(!pp[j])
					{
						return ;
					}
				}
			}
		}
		unsigned long long s=0;
		for(int i=1;i<=n;i++) s=s*p1+(!pp[i]?a[i]:pp[i]);
		if(!mp[s])
		{
			mp[s]=1;
			int bas=1;
			for(int i=1;i<=n;i++)
			{
				bas=bas*pw[(!pp[i]?a[i]:pp[i])]%mod;
			}
			ans=(ans+bas)%mod;
		}
		return ;
	}
	vector<int>v;
	pp[x]=0;
	dfs(x+1);
	for(int i=1;i<=n;i++)
	{
		pp[x]=i;
		dfs(x+1);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		mp.clear();
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
