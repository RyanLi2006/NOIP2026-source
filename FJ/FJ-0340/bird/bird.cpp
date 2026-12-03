#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,Mod=1e9+7;
int n,a[N],v[N];
ll p,ans;
ll qpow(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1)res=res*x%Mod;
		x=x*x%Mod;
		y>>=1;
	}
	return res;
}
void dfs(int x)
{
	if(x==n+1)
	{
		bool ok=1;
		for(int i=1;i<=n;i++)
			if(v[i]==0&&a[i])ok=0;
		for(int i=1;i<=n;i++)
			if(v[v[i]]==0&&v[i]!=0)ok=0;
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++)
				if(v[i]>=j&&v[j]<=i)
					if(v[i]!=a[i]&&v[j]!=a[j])ok=0;
		for(int i=1;i<=n;i++)
		{
			if(a[i]==0&&v[i]>0&&v[i]<=i)
			{
				int minn=v[i],now=v[i];
				for(int j=1;j<=n;j++)
				{
					now=v[now];
					minn=min(now,minn);
					if(v[j]==i)minn=min(minn,j);
				}
				for(int j=minn;j<=i;j++)
					for(int k=j+1;k<=i;k++)
						if(v[j]>=k&&v[k]<=j)ok=0;
			}
		}
		if(ok)
		{
			ll s=0;
			for(int i=1;i<=n;i++)s+=v[i];
			ans+=qpow(p,s);
		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		v[x]=i;
		dfs(x+1);
	}
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	ans=0;	
	dfs(1);
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}

