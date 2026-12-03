#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if((1<=c&&c<=9)||(13<=c&&c<=15)){
			ll ans=1LL<<60;
			for(ll x=0;x<=b-a;++x){
				ans=min(ans,lcm(a+x,b+x));
			}
			cout<<ans<<'\n';
		}
		else if(10<=c&&c<=12){
			cout<<a*b<<'\n';
		}
		else if(16<=c&&c<=18){
			ll dif=b-a;
			ll delta=(a+dif-1)/dif*dif-a;
			cout<<(lcm(a+delta,b+delta))<<'\n';
		}
		else{
			vector<ll> factors;
			for(ll i=1;i*i<=b-a;++i){
				if((b-a)%i==0) factors.push_back(i);
			}
			ll siz=(ll)factors.size();
			for(ll i=0;i<siz;++i){
				factors.push_back((b-a)/factors[i]);
			}
			if(b==a){cout<<a<<'\n';continue;}
			ll ans=1LL<<60;
			for(auto i:factors){
				ll delta=(a+i-1)/i*i-a;
				ans=min(lcm(a+delta,b+delta),ans);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
