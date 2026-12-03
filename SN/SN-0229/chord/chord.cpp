//DCC XGDFZ SN-0229
#include<bits/stdc++.h>
using namespace std;
#define ll long long 
ll a,b,c,t;
ll __lcm(ll r,ll q){
	return 1ll*r*q/(__gcd(r,q));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		ll ans=1000000000000000050;
		cin>>a>>b;
		if(b>a) swap(a,b);
		ll d=a-b; 
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		for(ll i=1;i*i<=d;i++){
			if(d%i) continue;
			ll g=d/i;
			ll ax=((a-1)/g+1)*g;
			ll x=ax-a;
			ll bx=b+x;
			while(bx%g!=0&&x<=b){
				x+=g;bx+=g;ax+=g;
			}
			ans=min(ans,__lcm(ax,bx));
		}
		for(ll i=1;i*i<=d;i++){
			if(d%i) continue;
			ll g=i;
			ll ax=((a-1)/g+1)*g;
			ll x=ax-a;
			ll bx=b+x;
			while(bx%g!=0&&x<=b){
				x+=g;bx+=g;ax+=g;
			}
			ans=min(ans,__lcm(ax,bx));
		}
		cout<<ans<<'\n';
		/*ll pos=max(a,b);
		ll ans=(pos/d)*d+d;
		ll x=ans-pos;
		a+=x;b+=x;
		cout<<__lcm(a,b)<<' '<<a<<' '<<b<<'\n';*/
	}
	return 0;
} 


