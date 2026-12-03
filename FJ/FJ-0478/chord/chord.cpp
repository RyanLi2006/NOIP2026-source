#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _c,_;
	cin>>_c>>_;
	while(_--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b) swap(a,b);
		ll c=a-b,x=(a+c-1)/c*c,y=(b+c-1)/c*c;
		ll ans=x/__gcd(x,y)*y;
		for(ll i=1;i*i<=c;i++){
			if(c%i!=0) continue;
			ll k1=inf,k2=inf;
			if(b<=i) k1=(i+c)/__gcd(i,i+c)*i;
			if(b<=c/i) k2=(c/i+c)/__gcd(c/i,c/i+c)*(c/i);
//			cout<<">>>"<<i<<":"<<k1<<","<<k2<<"\n";
			ans=min(ans,min(k1,k2));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
