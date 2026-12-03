#include<bits/stdc++.h>
using namespace std;
const int N=2005;
int n,q;
int a[N],b[N];
vector<int> e[N];
long long f[N];
void dfs(int u,int fa){
	bool flag=0;
	for(auto v:e[u]) if(v!=fa) flag=1;
	if(!flag){
		f[u]=a[u];
		return;
	}
	for(auto v:g[u]){
		if(v==fa) continue;
		dfs(v,u);
	}
}
//后面俩题这么难？
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			e[u].push_back(v),e[v].push_back(u);
		}
		dfs(1,0);
		while(q--){
			int w,r;
			cin>>w>>r;
			//cout<<solve(w,r)<<'\n';
		}
	}
	return 0;
}
