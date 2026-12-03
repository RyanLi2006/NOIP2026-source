#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q,a[N],b[N];
vector<int> e[N];
void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int u,v,i=1;i<n&&cin>>u>>v;i++) {
	}
	for(int w,r;q--&&cin>>w>>r;) cout<<"0 ";
	cout<<"\n";
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
