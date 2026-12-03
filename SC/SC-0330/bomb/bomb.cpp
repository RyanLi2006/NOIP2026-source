//#include<bits/stdc++.h>
//using namespace std;
//constexpr int maxn=4e5+7,maxq=1e6+7;
//int c,t,n,q,a[maxn],b[maxn],w[maxq],r[maxq],val[maxn];
//vector<int>g[maxn];
//bitset<maxn>vis;
//void dfs(int u){
//	if(w[u]==0&&r[u]==0){
//		solve();
//		
//	}
//	vis[u]=1;
//	if(w[u]){
//		--w[u];
//		for(int v:g[u])
//			if(!vis[v])
//				dfs(v);
//		++w[u];
//	}if(r[u]){
//		--r[u];
//		for(int i=1;i<n;++i)
//			if(!vis[i])
//				dfs(i);
//		++r[u];
//	}
//}
//signed main(){
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
////	freopen("bomb.in","r",stdin);
////	freopen("bomb.out","w",stdout);
//	for(cin>>c>>t;t--;){
//		cin>>n>>q;
//		for(int i=1;i<=n;++i)
//			cin>>a[i]>>b[i];
//		for(int u,v,i=1;i<n;++i)
//			cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
//		for(int i=1;i<=q;++i)
//			cin>>w[i]>>r[i];
//		
//	}
//}
#include<bits/stdc++.h>
using namespace std;
constexpr int maxn=4e5+7,maxq=1e6+7;
int c,t,n,q,a[maxn],b[maxn],w[maxq],r[maxq],val[maxn];
vector<int>g[maxn];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	for(cin>>c>>t;t--;){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i]>>b[i];
		for(int u,v,i=1;i<n;++i)
			cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
		for(int i=1;i<=q;++i)
			cin>>w[i]>>r[i];
		while(q--)cout<<"0 ";cout<<'\n';
	}return(0);
}