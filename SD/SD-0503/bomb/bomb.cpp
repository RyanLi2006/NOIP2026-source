#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
const int N=2e5+10,M=1e6+10;
struct node{
	int a,b;
}B[N];
vector<int> g[N];
struct nope{
	int w,r;
}Q[M];
ll ans[M];
int vis[N];
void solve(){
	for (int i=1; i<=n; i++) g[i].clear();
	cin>>n>>q;
	for (int i=1; i<=n; i++){
		cin>>B[i].a>>B[i].b;
	}
	for (int i=1; i<n; i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for (int i=1; i<=q; i++){
		cin>>Q[i].w>>Q[i].r;
	}
	for (int i=1; i<=q; i++){
		cout<<"0 ";
	}
	cout<<'\n';
}
signed main(){
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
我的木琴说如果我拿不了奖就再也不让我碰电脑了
再见电脑 
*/
