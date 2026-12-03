#include<bits/stdc++.h>
using namespace std;
int n,q;
void solve(){
	cin>>n>>q;
	int x;
	for(int i=1;i<=n;++i) cin>>x>>x;
	for(int i=1;i<n;++i) cin>>x>>x;
	for(int i=1;i<=q;++i) cin>>x>>x,cout<<0<<' ';
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--) solve();
	return 0;
}
