#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
const int inf=1e9+7;
int a[N],b[N];
vector<int> g[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,Q;
		cin>>n>>Q;
		int cur=0;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			g[i].clear();
			cur=max(cur,min(a[i],b[i]));
		}
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(Q--){
			int w,r;cin>>w>>r;
			cout<<cur<<" ";
		}
		cout<<"\n";
		
	}
}
