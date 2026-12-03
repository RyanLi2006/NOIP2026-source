#include <iostream>
using namespace std;
#define ll long long
ll gcd(ll x,ll y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	ll f=gcd(a,b);
	ll ans=(a*b)/f;
	ll d=a-b;
	for(ll i=1;i*i<=d;i++){
		if(d%i==0){
			ll p=(i-(a%i))%i;
			ll ff=gcd(a+p,b+p);
			ans=min(ans,(a+p)*(b+p)/ff);
			ll pp=d/i;
			p=(pp-(a%pp))%pp;
			ff=gcd(a+p,b+p);
			ans=min(ans,(a+p)*(b+p)/ff);
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
