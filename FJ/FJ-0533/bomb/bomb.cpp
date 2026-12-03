#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
int a[N],b[N];
vector<int>g[N];
signed main(){
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
	}
	return 0;
}
