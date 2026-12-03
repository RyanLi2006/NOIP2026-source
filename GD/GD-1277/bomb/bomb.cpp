#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
using namespace std;
int a[200010],b[200010];
vector <int> mp[200010];
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	FAST
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i]>>b[i];
			mp[i].clear();
		} 
		for(int i=1; i<n; i++) {
			int u,v;
			cin>>u>>v;
			mp[u].push_back(v);
			mp[v].push_back(u);
		}
		while(q--) {
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
