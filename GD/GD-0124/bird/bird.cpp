#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define endl '\n'
using namespace std;
const int maxn=1010,mod=1e9+7;
int o,n,p,ans;
int dp[maxn][maxn],pw[maxn*maxn];
vector<int> a;
map<vector<int>,bool> vis;
queue<vector<int> > q;
void _main()
{
	cin>>n>>p,a.clear(),a.pb(0),pw[0]=1ll,ans=0,vis.clear();
	for(int i=1,x;i<=n;i++) cin>>x,a.pb(x);
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	if(o<=2)
	{
		vis[a]=1,q.push(a);
		while(!q.empty())
		{
			vector<int> u=q.front();q.pop();
			int res=1ll;
			for(auto x:u) res=res*pw[x]%mod;
			ans=(ans+res)%mod;
			for(int o=1;o<=n;o++)
				for(int i=1;i<=o;i++)
					for(int j=o;j<=n;j++)
					{
						vector<int> v=u;
						for(int k=i;k<=j;k++) v[k]=o;
						if(!vis[v]) vis[v]=1,q.push(v);
					}
		}
		cout<<ans<<endl;return;
	}
	if(o==3)
	{
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) dp[i][j]=0;
		dp[0][0]=1ll;
		for(int i=0;i<=n;i++) for(int j=0;j<=i;j++) for(int k=1;k<=n;k++)
			dp[i][k]=(dp[i][k]+dp[j][k-1]*pw[(i-j)*k]%mod)%mod;
		cout<<dp[n][n]<<endl;return;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int _;cin>>o>>_;
	while(_--) _main();
}
