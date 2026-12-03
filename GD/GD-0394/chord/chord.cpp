#include<bits/stdc++.h>
using namespace std;
void file(string x){
	freopen((x+".in").data(),"r",stdin);
	freopen((x+".out").data(),"w",stdout);
}
typedef long long ll;
signed main(){
	file("chord");
	int t;cin>>t>>t;
	while(t--){
		ll a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		ll d=a-b;
		ll ans=a/__gcd(a,b)*b;
		for(ll i=1;i*i<=d;++i)if(d%i==0){
			if(i*i!=d){
				ll v=d/i,x=v*((b+v-1)/v)-b;
				ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
			}
			ll v=i,x=v*((b+v-1)/v)-b;
			ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
