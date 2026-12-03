#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll c,t,a,b;
ll gcd(ll aa,ll bb){
	if(!bb) return aa;
	return gcd(bb,aa%bb);
}
ll cceil(ll aa,ll bb){
	if(aa%bb==0) return aa/bb;
	return aa/bb+1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll del=b-a;
		if(a==b) cout<<a<<'\n';
		else if(del==1) cout<<a*b<<'\n';
		else{
			ll ans=a*b;
			for(ll i=1;i*i<=del;i++){
				if(i*i!=del&&del%i==0){	
					ll ap=cceil(a,i),bp=cceil(b,i);
					ll g=gcd(ap,bp);
					ans=min(ans,g*i*(ap/g)*(bp/g));		
					ll ii=del/i;
					ap=cceil(a,ii),bp=cceil(b,ii);
					g=gcd(ap,bp);
					ans=min(ans,g*ii*(ap/g)*(bp/g));
				}
				else if(i*i==del){
					ll ap=cceil(a,i),bp=cceil(b,i);
					ll g=gcd(ap,bp);
					ans=min(ans,g*i*(ap/g)*(bp/g));	
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
