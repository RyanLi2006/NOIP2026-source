#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;

ll gcd(ll x,ll y){
	if(x==0) return y;
	if(x>y) swap(x,y);
	return gcd(y%x,x);
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
bool is_p(ll t){
	for(ll i=2;i*i<=t;i++){
		if(t%i==0) return false; 
	}
	return true;
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return ;
	}
	if(a>b) swap(a,b);
	ll dt=b-a;
	if(dt>a && !is_p(dt)) {
		ll ca=dt/a;
		for(ll i=ca;i>=1;i--){//TAT
			if(dt%ca==0){
				dt=dt/ca;
				break;
			}
		}
	}
	else if(dt<a) dt=dt*(a/dt+(a%dt==0?0:1));
	
	ll ans=lcm(a,b);
	ans=min(ans,lcm(b-a+dt,dt));
	cout<<ans<<endl;
	
	
	
	return ;
	
}



int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c;
	cin>>c;
	int t;
	cin>>t;
	while(t--){
		solve();
	}
	
	
	
	
	
	return 0;
} 
