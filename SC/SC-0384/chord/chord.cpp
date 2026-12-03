#include<bits/stdc++.h>
using namespace std;

using ll=long long;
ll a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(__gcd(a,b)==a){
			cout<<b<<'\n';
			continue;
		}
		
		ll d=b-a,g=__gcd(a,b);
		if(d==1){
			cout<<a*b<<'\n';
			continue;
		}
//		if(a<d){
//			b+=d-a;
//			cout<<b<<'\n';
//			continue;
//		}
		ll ans=a*b/__gcd(a,b);
		for(ll t=1;t<=d;t++){
			ans=min(ans,(a+t)*(b+t)/__gcd(a+t,b+t));
//			cout<<a+t<<' '<<b+t<<__gcd(a+t,b+t)<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0; 
}