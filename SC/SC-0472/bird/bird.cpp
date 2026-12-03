#include<bits/stdc++.h>
#define i128 __int128
#define ll long long
#define Pii pair<int,int>
#define fi first
#define se second

using namespace std;
const int N=1e5+10;
const int mod=1e9+7;

int n,m,ans,p[N];
map<vector<int>,int> mp;

inline void dfs(vector<int> vt)
{
	if(mp[vt]) return; mp[vt]=1;
	for(int i=0;i<n;++i)
		for(int j=i;j<n;++j)
			for(int k=i;k<=j;++k)
			{
				vector<int> nw=vt;
				for(int l=i;l<=j;++l) nw[l]=k+1;
				dfs(nw);
			}
}

inline void solve()
{
	cin>>n>>m; mp.clear(); ans=0; p[0]=1; vector<int> vt; int x;
	for(int i=1;i<N;++i) p[i]=1ll*p[i-1]*m%mod;
	for(int i=1;i<=n;++i) cin>>x,vt.push_back(x);
	dfs(vt);
	for(auto a:mp)
	{
		int res=0;
		for(auto b:a.fi) res+=b;
		ans=(ans+p[res])%mod;
	}
	cout<<ans<<"\n";
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t; cin>>c>>t;
	while(t--) solve();
	return 0;
}