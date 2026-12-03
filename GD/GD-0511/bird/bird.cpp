#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[5005],b[5005],mod=1e9+7,p=31,ans,P;
map<int,int>mp;
int pwr(int a,int b)
{
	if(b==0)return 1;
	if(b==1)return a;
	int yrm=pwr(a,b/2);
	if(b&1)return yrm*yrm%mod*a%mod;
	else return yrm*yrm%mod;
}
void dfs(int x)
{
	if(x==n+1)
	{
		int gp=0;
		for(int i=1;i<=n;i++)
		{
			if(b[i]!=a[i])
			{
				if(b[i]>i)
				{
					for(int j=i+1;j<=b[i];j++)if(b[j]>i+1||b[j]<b[i])gp=1;
				}
				if(b[i]<i)
				{
					for(int j=i-1;j>=b[i];j--)if(b[j]>b[i]||b[j]<i-1)gp=1;
				}
			}
		}
		if(gp==0)
		{
			int hs=0,res=0;
			for(int i=1;i<=n;i++)hs=(hs+b[i])*p%mod,res+=b[i];
			if(!mp[hs])ans+=pwr(P,res),mp[hs]=1;
		}
		return;
	}
	for(int i=1;i<=n;i++)b[x]=i,dfs(x+1);
	b[x]=a[x],dfs(x+1);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>P;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
