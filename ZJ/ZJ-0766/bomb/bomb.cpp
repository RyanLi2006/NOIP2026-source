#include <bits/stdc++.h>
using namespace std;
#define int long long
//#define ll long long
#define REP(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define DEP(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define fir first
#define sec second
#define pb push_back
#define all(x) x.begin(),x.end()
void Ios(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
const int maxn=5e5+10;
vector<int> g[maxn];
int a[maxn],b[maxn];
bool dp[(1<<13)][13][26][26];
int wx[(1<<13)];
int n;
void dfs(int sta,int x,int A,int B)
{
	if(dp[sta][x][A][B]) return;
	if(A>2*n||B>2*n) return;
	dp[sta][x][A][B]=1;
	for(auto it:g[x])
	{
		dfs(sta|(1<<(it-1)),it,A+1,B);
	}
	REP(i,0,n-1)
	if((sta>>i)&1)
	dfs(sta,i+1,A,B+1);
}
vector<int> G[maxn];
void solve()
{
	int q;
	cin>>n>>q;
	REP(i,1,n) cin>>a[i]>>b[i],g[i].clear();
	REP(i,1,n-1)
	{
		int u,v;
		cin>>u>>v;
		g[u].pb(v);
		g[v].pb(u);
	}
	REP(sta,0,(1<<n)-1) REP(j,1,2*n) REP(a,0,2*n) REP(b,0,n)
	dp[sta][j][a][b]=0;
	REP(sta,0,(1<<n)-1) wx[sta]=1e18;
	REP(i,1,n) dfs((1<<(i-1)),i,0,0);
	REP(sta,0,(1<<n)-1)
	{
		REP(i,1,n) G[i].clear();
		REP(i,1,n)
		if(!((sta>>(i-1))&1))
		for(auto it:g[i])
		if(!((sta>>(it-1))&1))
		G[i].pb(it);
		vector<bool> del(n+1,0);
		REP(i,1,n)
		if((sta>>(i-1))&1) del[i]=1;
		vector<int> wl(n+1,0);
		int ans=0;
		REP(runs,1,n)
		{
			int mn=1e18,mxpos=-1;
			REP(i,1,n)
			if(!del[i])
			{
				vector<int> vec;
				int cnt=0;
				for(auto it:G[i])
				if(!del[it]) cnt++;
				else vec.pb(wl[it]);
				if(cnt>1) continue;
				vec.pb(0);vec.pb(0);
				sort(all(vec));reverse(all(vec));
				mn=min(mn,min(a[i]+vec[0]+vec[1],b[i]));
				if(mn==min(a[i]+vec[0]+vec[1],b[i]))mxpos=i;
			}
			if(mxpos==-1) break;
			del[mxpos]=1;
			wl[mxpos]=mn;
			ans=max(ans,mn);
		}
		wx[sta]=ans;
	}
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		int ans=1e18;
		REP(i,0,min(2*n,w)) REP(j,0,min(2*n,r))
		REP(sta,0,(1<<n)-1)
		REP(x,1,n)
		if(dp[sta][x][i][j]) ans=min(ans,wx[sta]);
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	Ios();
	int c,t;
	cin>>c>>t;
	while(t--) solve();
}
//我燃尽了，前2.5h 200分后2h 16分。