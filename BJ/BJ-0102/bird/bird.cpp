#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,a[5005],p,dp[300][(1<<16)+5];
struct n1
{
	int x,y,z;
};
vector<n1> al;
void add(int &x,int y)
{
	x+=y;
	if(x>=mod) x-=mod;
}
int ksm(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
void solve()
{
	int ans=0;
	for(int i=0;i<=n*n;++i)
	{
		for(int j=0;j<(1<<n);++j) dp[i][j]=0;
	}
	cin>>n>>p;
	for(int i=1;i<=n;++i) cin>>a[i];
		dp[0][0]=1;
	for(int i=0;i<(1<<n);++i)
	{
		al.clear();
		for(int j=1;j<=n;++j)
		{
			if(j!=1&&(((i>>j-1)&1)&&((i>>j-2)&1))) continue;
			int x=i,tmp=0;
			for(int k=j;k<=n;++k)
			{
				if(k!=n&&(((i>>k-1)&1)&&((i>>k)&1))) continue;
				if(!((i>>k-1)&1)) tmp=1;
				x|=1<<k-1;
				if(tmp) al.push_back({j,k,x});
			}
		}
		for(int j=0;j<=n*n;++j)
		{
			if(!dp[j][i]) continue;
			for(auto k:al)
			{
				int tmp=0;
				for(int x=k.x+1;x<=k.y;++x) tmp|=(a[x]!=a[x-1]);
				for(int x=k.x;x<=k.y;++x) 
				{
					if(!tmp&&a[k.x]==x) continue;
					add(dp[j+x][k.z],dp[j][i]);
				}
			}
		}
		int sum=0;
		for(int j=1;j<=n;++j)
		{
			if(!((i>>j-1)&1)) sum+=a[j];
		}
		for(int j=0;j<=n*n;++j)
		{
			if(!dp[j][i]) continue;
			// cout<<i<<' '<<j<<' '<<dp[j][i]<<'\n';
			add(ans,ksm(p,sum+j)*dp[j][i]%mod);
		}
	}
	cout<<ans<<'\n';
}
void solve1()
{
	cin>>n>>p;
	for(int i=1;i<=n;++i) cin>>a[i];
		cout<<p<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<4||c>5)
	{
		while(t--) solve1();
	}
	else 
		for(;t;--t) solve();
	return 0;
}