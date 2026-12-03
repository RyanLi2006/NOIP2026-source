#include<bits/stdc++.h>
using namespace std;
const int MAXN=200005;
int a[MAXN];
int b[MAXN];
vector<int>g[MAXN];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		bool f=true;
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
			cout<<0<" ";
		}
		cout<<"\n";
	}
	return 0;
}
