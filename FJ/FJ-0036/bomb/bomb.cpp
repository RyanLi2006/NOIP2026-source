#include<bits/stdc++.h>

using namespace std;

int c,T,n,q,ans,A[200005],B[200005],vis[200005],d[25][25];
vector<int>E[200005];
void dfs(int root,int fa,int x,int dis) {
	d[root][x]=dis;
	for(auto v:E[x]) if(v!=fa) dfs(root,x,v,dis+1);
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) E[i].clear();
		for(int i=1;i<=n;i++) cin>>A[i]>>B[i];
		for(int i=1;i<n;i++) {
			int x,y;
			cin>>x>>y,E[x].push_back(y),E[y].push_back(x);
		}
		for(int i=1;i<=n;i++) dfs(i,i,0,0);
		while(q--) {
			int x,y;
			cin>>x>>y,ans=1e9;
			cout<<ans<<"\n";
		}
	}
	return 0;
}