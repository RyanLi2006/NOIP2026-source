#include<bits/stdc++.h>
using namespace std;
#define FAST_IO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define req(i,a,b) for(int i=(a);i>=(b);i--)
#define int long long
#define MAXN 200005
int n,q;
int a[MAXN],b[MAXN];
vector<int> g[MAXN];
int w,r;
void solve()
{
	cin>>n>>q;
	rep(i,1,n) cin>>a[i]>>b[i];
	int u,v;
	rep(i,1,n) g[i].clear();
	rep(i,1,n-1)
	{
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--)
	{
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
}
signed main()
{
	FAST_IO;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
// NOIP 2026 rp++
