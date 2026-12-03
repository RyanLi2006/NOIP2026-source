#include<bits/stdc++.h>
#define dbg(x) cerr<<#x<<"="<<x<<"\n";
#define pii pair<int,int>
#define ft first
#define sc second
#define bg begin
#define sz size
#define ed end
#define pb push_back
#define int long long
using namespace std;
typedef long long lli;
typedef double lf;
const int N=13;
vector<int> g[N];
int n,q,a[N],b[N],w,r,ans;
bitset<N> vis;
inline int calc()
{
	int res=0;
	for(int i=1;i<=n;i++)
		if(!vis[i])res=max(res,a[i]);
	//if(vis.count()==n&&w==4&&r==2)dbg(res)
	return res;
}
void dfs(int s1,int s2,int u)
{
	vis[u]=1;
	//if(vis.count()==n)dbg(vis)
	if((s1==w&&s2==r)||vis.count()==n)
	{
		ans=min(ans,calc());
		return ;
	}
	if(s1<w)
		for(auto i:g[u])
			dfs(s1+1,s2,i);
	if(s2<r)
		for(int i=1;i<=n;i++)
			if(vis[i])
				dfs(s1,s2+1,i);
	vis[u]=0;
}
signed main()
{
	ios::sync_with_stdio(0);
	cout.tie(0),cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++)
			cin>>u>>v,g[u].pb(v),g[v].pb(u);
		while(q--)
		{
			cin>>w>>r;
			w=min(w,2*n),r=min(r,2*n);
			int cnt=(1ll<<60);
			for(int i=1;i<=n;i++)
				ans=(1ll<<60),vis.reset(),dfs(0,0,i),cnt=min(ans,cnt);
			cout<<cnt<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

