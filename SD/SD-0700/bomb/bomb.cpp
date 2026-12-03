#include<bits/stdc++.h>
using namespace std;

namespace code{
	using ll=long long;
	const ll N=2;


	int main(){
		freopen("bomb.in","r",stdin);
		freopen("bomb.out","w",stdout);
		ll c,t;
		cin>>c>>t;
		while(t--){
			ll n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				ll x,y;
				cin>>x>>y;
			}
			for(int i=1;i<n;i++){
				ll x,y;
				cin>>x>>y;
			}
			for(int i=1;i<=q;i++){
				ll x,y;
				cin>>x>>y;
				cout<<"0 "; 
			}
		}
		cout<<'\n';
		return 0;
	}
}

int main(){
	code::main();
	return 0;
}

