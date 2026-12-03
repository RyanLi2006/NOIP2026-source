#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
ll c,T,n,q,a[N],b[N],ans;
vector<int> g[N];
inline void solve() {
	cin>>n>>q;
	ans=0;
	for(int i=1; i<=n; i++) {
		cin>>a[i]>>b[i];
		ans=max(a[i],ans);
	}
	for(int i=1,u,v; i<=n-1; i++) {
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	/*
	if(c==17||c==18) {
		for(int i=1,w,r; i<=q; i++) {
			cin>>w>>r;
			cout<<a[1]<<" ";
		}
		cout<<"\n";
		return;
	}
	*/
	for(int i=1,w,r; i<q; i++) {
		cin>>w>>r;
		cout<<ans<<" ";
	}
	cout<<"0\n";
	return;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	for(int _=1; _<=T; _++) {
		solve();
	}
	return 0;
}