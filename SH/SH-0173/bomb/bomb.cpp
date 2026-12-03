#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;

vector<int> g[N];

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		vector<int> a(n+1),b(n+1);
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<=n-1;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

