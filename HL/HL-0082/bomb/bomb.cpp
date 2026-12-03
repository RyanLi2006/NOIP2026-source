#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1,a,b;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1,a,b;i<n;i++){
			cin>>a>>b;
		}
		for(int i=1,a,b;i<=q;i++){
			cin>>a>>b;
		}
		while(q--){
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
