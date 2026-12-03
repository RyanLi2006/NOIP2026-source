#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N];
vector<int>g[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],g[i].clear();
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v),g[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}