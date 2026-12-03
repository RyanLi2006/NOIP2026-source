#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,T;
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll D=abs(a-b);
	if(D==0){
		cout<<b<<'\n';
		return ;
	}
	if(D==1){
		cout<<a*b<<'\n';
		return ;
	}
	if(a*b<=100000000){
		ll ans=LONG_MAX;
		for(ll d=1;d<=a;d++){
			for(ll c=d+1;c<=b;c++){
				if(d*b<c*a) continue;
				if((d*b-c*a)%(c-d)) continue;
				ll x=(d*b-c*a)/(c-d);
				ans=min(ans,c*(a+x));
			}
		}
		cout<<ans<<'\n';
		return;
	}
	ll x=1e18;
	for(ll i=1;i<=sqrt(D);i++){
		if(D%i==0){
			if(D/i>=a){
				x=min(x,D/i-a);
			}
			if(i>=a){
				x=min(x,i-a);
			}	
		}
	}
	cout<<b+x<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
} 
