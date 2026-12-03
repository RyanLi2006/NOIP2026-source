#include<bits/stdc++.h>
#define For(i,a,b) for(int i = a;i<=b;i++)
#define ll long long
using namespace std;
int a[400005],b[400005],mx[400005];
vector<int> g[400005];
bool vis[400005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		For(i,1,n) cin>>a[i]>>b[i];
		For(i,1,n-1){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
			mx[u] = max(mx[u],a[v]);
			mx[v] = max(mx[v],a[u]);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			For(i,1,n){//³õÊ¼
				int id = i,mx = -1,mxid;
				vis[id] = 1;
				For(j,1,w){
					for(auto it:g[id]){
						if(!vis[it]){
							if(a[it]>mx){
								mx = a[it];
								mxid = it;
							}
						}
					}
					vis[mxid] = 1;
					id = mxid;
				}
			}
		}
	}
	return 0;
}

