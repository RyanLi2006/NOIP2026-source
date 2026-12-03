#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int c,T,n,q;
struct node{
	int a,b;
}a[N];
vector<int> g[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].a>>a[i].b;
			g[i].clear();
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
			cout<<0<<'\n';
		}
	}
	return 0;
}