#include<bits/stdc++.h>
using namespace std;
int n,q;
int a[20];
int b[20];
vector<int> g[20];
int stk[20];int snt;
bool vis[20];
void dfs(int cur,int w,int r) {
	
}
void solution() {
	while(t--) {
			cin>>n>>q;
			for(int i = 1;i<=n;++i)cin>>a[i]>>b[i];
			for(int i = 1;i<n;++i){
				cin>>x>>y;
				g[x].push_back(y);
				g[y].push_back(x);
			}
			while(q--) {
				cin>>w>>r;
				
			}
		} 
}
int main() {
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	int c,t,x,y,w,r;
	cin>>c>>t;
	solution();return 0;
//	if(c == 15 || c== 16) {
//		//一定是一个链
//		while(t--) {
//			cin>>n>>q;
//			for(int i = 1;i<=n;++i)cin>>a[i]>>b[i];
//			for(int i = 1;i<n;++i)cin>>x>>y;
//			while(q--) {
//				cin>>w>>r;
//				
//			}
//		} 
//	} else if(c == 6 || c== 11 || c == 12 || c== 19 || c==20||c==21) {
//		//无法传送 
//	} else if(c == 17 || c== 18) {
//		//威力一致 
//		while(t--) {
//			cin>>n>>q;
//			for(int i = 1;i<=n;++i)cin>>a[i]>>b[i];
//			for(int i = 1;i<n;++i){
//				cin>>x>>y;
//				g[x].push_back(y);
//				g[y].push_back(x);
//			}
//			while(q--) {
//				cin>>w>>r;
//				
//			}
//			for(int i = 1;i<=n;++i)g[i].clear();
//		} 
//	}
	
	return 0;
}

