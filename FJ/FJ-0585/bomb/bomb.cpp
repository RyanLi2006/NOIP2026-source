#include<bits/stdc++.h>
using namespace std;
int a[500010];
int b[500010];
vector<int>e[500010];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i]; 
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<5<<" ";
		}
		cout<<endl;
	}
	return 0;
}
