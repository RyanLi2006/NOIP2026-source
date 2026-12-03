#include<bits/stdc++.h>

#define ll long long 
#define rep(x,qaq,qwq) for(int (x)=(qaq);(x)<=(qwq);++x)
#define per(x,qaq,qwq) for(int (x)=(qaq);(x)>=(qwq);--x)
const ll N=1e7+3;
ll a,b,t;
bool ck(ll p){
	for(ll i=2;i*i<=p;++i){
		if(p%i==0) return false;
	}
	return true;
}
ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
void solve(){
	std::cin>>a>>b;
	if(a>b) std::swap(a,b);
	t=b-a;
	if(t<=1){
		ll ans=t?a*b:a;
		std::cout<<ans<<'\n';
		return ;
	}else if(ck(t)){
		ll ans=t*2;
		for(ll i=2;i*t<=a;++i) ans=(i+1)*t;
		std::cout<<ans<<'\n';
	}else{
		ll ans=lcm(a,b);
		for(ll i=1;i<=std::min(b,N);++i){
			ans=std::min(ans,lcm(a+i,b+i));
		}
		std::cout<<ans<<'\n';
	}
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=1,c;
	std::cin>>c>>T;
	while(T--) solve();
	return 0;
} 
