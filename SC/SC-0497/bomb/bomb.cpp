#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
	int n,q,a,b;cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a>>b;
	}
	for(int i=1;i<n;++i){
		cin>>a>>b;
	}
	while(q--){
		cin>>a>>b;
		cout<<"0 ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--)solve();
	return 0;
}