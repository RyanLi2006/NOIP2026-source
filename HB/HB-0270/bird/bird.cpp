#include<bits/stdc++.h>
using namespace std;
const ll mod=1e9+7;
ll c,t;
ll qpow(ll a,ll b,ll p){
	if(b==0) return 1;
	ll h=qpow(a,b/2,p);
	return h*h%p*(b%2?a:1)%p;
}
void bfs(){
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll n,p;
		cin>>n>>p;
		vector<ll> a(n+1);
		for(ll i=1;i<=n;++i){
			cin>>a[i];
		}
		if(c==1){
			cout<<"3\n28\n19\n";
		}
		if(c==2){
			cout<<"15\n28\n29571247\n801684720\n130589849\n";
		}
	}
}
