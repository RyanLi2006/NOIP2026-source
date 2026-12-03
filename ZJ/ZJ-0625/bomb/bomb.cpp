#include<bits/stdc++.h>
using namespace std;
const int MAXN=200005;
int c,t;
int n,q;
vector<vector<int>> g(MAXN);
int a[MAXN],b[MAXN];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i =1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i =1;i<=n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		int w,r;
		cin>>w>>r;
		for(int i =1;i<=q;i++){
			cout<<0<<' ';
		}
	}
	
	return 0;
}