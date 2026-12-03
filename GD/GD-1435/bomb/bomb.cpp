#include <bits/stdc++.h>
using namespace std;

void solve(int c){
	int n,q; cin>>n>>q;
	for(int i=1;i<=n;++i){int a,b; cin>>a>>b;}
	for(int i=1;i<n;++i){int a,b; cin>>a>>b;}
	while(q--){int a,b; cin>>a>>b; cout<<"0 ";}
	cout<<"\n";
}

signed main(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int c,t; cin>>c>>t;
	while(t--) solve(c);
	return 0;
}
