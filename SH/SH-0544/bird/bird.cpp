#include<bits/stdc++.h>
#define int long long
using namespace std; 
const int N=1e6+10,mod=1e9+7;
int n,p,a[N],qp[N],b[N];
int ans;
bool check()
{
	for(int i=1;i<=n;i++)
	{
		int l=min(i,b[i]);
		int r=max(i,b[i]);
		for(int j=1;j<=n;j++)
		{
			bool ji=(l<=j&&j<=r);
			bool bji=(l<=b[j]&&b[j]<=r);
			if(ji!=bji) return 0; 
		}
	}
	return 1;
}
void dfs(int x)
{
	if(x>n)
	{
		if(check())
		{
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			ans+=qp[sum];
		}
		return;
	}
	b[x]=a[x];
	dfs(x+1);
	for(int i=1;i<=n;i++)
	{
		if(i==a[x]) continue;
		b[x]=i;
		dfs(x+1);
	}
}
signed main()
{
	#ifndef ONLINE_JUDGE
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		qp[0]=1;
		for(int i=1;i<=1e6;i++) qp[i]=qp[i-1]*p%mod;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
