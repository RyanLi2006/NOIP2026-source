#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define endl '\n'
using namespace std;
const int maxn=1010;
int o,n,q,cnt;
int a[maxn],b[maxn],f[maxn],d[maxn][maxn],dl[maxn],dr[maxn],fa[maxn],flag[maxn],deg[maxn],dp1[(1<<13)+10],va[(1<<13)+10][13],dp[(1<<13)][13][13];
vector<int> g[maxn];
void dfs(int u,int f)
{
	dl[u]=dr[u]=++cnt;
	for(auto v:g[u])
	{
		if(v==f) continue;
		fa[v]=u,dfs(v,u),dr[u]=dr[v];
	}
}
bool bi(int x,int y){return (x>>y)&1;}
int work(vector<int> s)
{
	for(int i=1;i<=n;i++) flag[i]=0,deg[i]=0;
	for(auto x:s) flag[x]=1;
	for(int i=1;i<=n;i++) for(auto j:g[i]) if(flag[i]&&flag[j]) deg[i]++,deg[j]++;
	int m=s.size();
	for(int i=1;i<(1<<m);i++) dp1[i]=1e9;
	dp1[0]=0;
	for(int i=0;i<(1<<m);i++)
	{
		if(dp1[i]>=1e9) continue;
		for(int j=0;j<m;j++)
		{
			if(bi(i,j)) continue;
			vector<int> val;
			for(int k=0;k<m;k++)
				if(bi(i,k)&&d[s[j]][s[k]]==1) val.pb(va[i][k]);
			if((int)val.size()<deg[s[j]]-1) continue;
			sort(val.begin(),val.end(),[&](int x,int y){return x>y;});
			if(val.size()>=2) va[i|(1<<j)][j]=min(val[0]+val[1]+a[s[j]],b[s[j]]);
			else if(val.size()==1) va[i|(1<<j)][j]=min(val[0]+a[s[j]],b[s[j]]);
			else va[i|(1<<j)][j]=min(a[s[j]+1],b[s[j]+1]);
			dp1[i|(1<<j)]=min(dp1[i|(1<<j)],max(dp1[i],va[i|(1<<j)][j]));
		}
	}
	return dp1[(1<<m)-1];
}
void _main()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],g[i].clear();
	for(int i=1,u,v;i<n;i++) cin>>u>>v,g[u].pb(v),g[v].pb(u);
	if(o<=2)
	{
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) d[i][j]=1e9;
		for(int i=1;i<=n;i++) for(auto j:g[i]) d[i][j]=d[j][i]=1;
		for(int k=1;k<=n;k++) for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
		while(q--)
		{
			int x,y;
			cin>>x>>y;
			int ans=1e9;
			for(int s=1;s<=n;s++)
			{
				dfs(s,0),cnt=0;
				for(int i=1;i<=n;i++)
				{
					vector<int> sub;
					for(int j=1;j<=n;j++) if(dl[j]>=dl[i]&&dr[j]<=dr[i]) sub.pb(j);
					f[i]=work(sub);
				}
				y=min(n,y);
				for(int i=0;i<(1<<n);i++) for(int j=0;j<n;j++) for(int k=0;k<=y;k++) dp[i][j][k]=1e9;
				dp[1<<s][s][0]=0;
				for(int i=(1<<s);i<(1<<n);i++)
				{
					for(int j=0;j<n;j++)
					{
						if(!bi(i,j)) continue;
						for(int k=0;k<n;k++)
						{
							if(bi(i,k)||!bi(i,fa[k])) continue;
							for(int p=0;p<=y;p++)
							{
								dp[i|(1<<k)][k][p]=min(dp[i|(1<<k)][k][p],dp[i][j][p]+d[j+1][k+1]);
								if(p<y) dp[i|(1<<k)][k][p+1]=min(dp[i|(1<<k)][k][p],dp[i][j][p]+1);
							}
						}
					}
				}
				for(int i=(1<<s);i<(1<<n);i++) for(int j=0;j<n;j++) for(int k=0;k<=y;k++)
				{
					if(dp[i][j][k]>x) continue;
					int mx=0;
					for(int p=0;p<n;p++)
						if(!bi(i,p)&&bi(i,fa[p])) mx=max(mx,f[p]);
					ans=min(ans,mx);
				}
			}
			cout<<ans<<' ';
		}
		cout<<endl;return;
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int _;cin>>o>>_;
	while(_--) _main();
}
