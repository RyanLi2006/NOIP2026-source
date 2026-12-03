#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll X=32000,inf=0x3f3f3f3f3f3f3f3f;
ll c,T,a,b;
ll gcd(ll x,ll y){
	return x%y==0?y:gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';continue;
		}
		ll g=b-a;
		if(a*2<=b){
			ll ans=inf;
			if(a<=X){
				for(ll i=a;i<=X;i++){
					if(g%i==0){
						ans=min(ans,i-a+b);
					}
				}
			}
			for(ll i=2;i<=X;i++){
				if(a*i>b)break;
				if(g%(i-1)==0){
					ans=min(ans,g/(i-1)-a+b);
				}
			}
			cout<<ans<<'\n';
		}else{
			ll x=b/g+(b%g!=0);
			ll c=x*g-b+a,d=x*g;
			cout<<c*d/gcd(c,d)<<'\n';
		}
	}
	return 0;
}