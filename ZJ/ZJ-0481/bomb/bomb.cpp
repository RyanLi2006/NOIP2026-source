#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+5;
int n,q;
int a[N],b[N];
vector<int> g[N];
signed main() {
	cin.tie(0)->sync_with_stdio(false);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			
		}
	}
	return 0;
}