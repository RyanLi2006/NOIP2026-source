#include<bits/stdc++.h>
#define mod 1000000007
#define N 5005
using namespace std;
int id,n,m,a[N];
map<vector<int>,bool>vis;
void dfs(vector<int>v)
{
	if(vis.count(v)) return;
	vis[v]=1;
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				vector<int>tmp=v;
				for(int j=l;j<=r;j++) tmp[j]=i;
				dfs(tmp);
			}
		}
	}
	return;
}
int Pow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1) res=1ll*res*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return res;
}
void solve()
{
	vis.clear();
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	vector<int>v(n+1);
	for(int i=1;i<=n;i++) v[i]=a[i];
	dfs(v);
	int ans=0;
	for(auto now:vis)
	{
		int sum=0;
		for(auto i:now.first) sum+=i;
		ans=(ans+Pow(m,sum))%mod;
	}
	cout<<ans<<"\n";
	return;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	cin>>id>>t;
	while(t--) solve();
	return 0;
}