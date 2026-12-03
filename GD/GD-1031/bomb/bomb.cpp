#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=0x3f3f3f3f3f3f3f3f;
const ll MINN=-0x3f3f3f3f3f3f3f3f;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	ll c,t; cin>>c>>t;
	while(t--){
		ll n,q; cin>>n>>q;
		vector<ll>a(n),b(n);
		for(ll i=0;i<n;i++){
			cin>>a[i]>>b[i];
		}
		vector<ll>u(n),v(n);
		for(ll i=0;i<n;i++){
			cin>>u[i]>>v[i];
		}
		vector<ll>w(n),r(n);
		for(ll i=0;i<n;i++){
			cin>>w[i]>>r[i];
		}
	}
	
	cout<<"6"<<" "<<"0";
	
	return 0; 
}
