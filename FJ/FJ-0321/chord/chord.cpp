#include <iostream>

#define ll long long 
#define gc getchar()
using namespace std;

inline ll read(){
	ll p=0,k=1;
	char c=gc;
	while (c<'0'||c>'9') {
		if(c=='-') k=-k;
		c=gc;
	}
	while (c>='0'&&c<='9') p=p*10+c-'0',c=gc;
	return p*k;
}
inline ll gcd(ll x,ll y){
	if(x%y==0) return y;
	else return gcd(y,x%y);
}
inline ll lcm(ll x,ll y) {
	return x*y/gcd(x,y);
}

void solve(){
	ll a=read(),b=read();
	if(a==b) {
		printf("%lld\n",a);
		return ;
	}
	if(a<b) swap(a,b);
	ll d=a-b;
	ll ans=lcm(a,b);
	
	for (ll i=1;i*i<=d;i++) {
		if(d%i==0) {
			ll delta1= ((a+i-1)/i) *i-a;
			ans=min(ans,lcm(a+delta1,b+delta1));
			
			ll j=d/i;
			ll delta2= ((a+j-1)/j) *j-a;
			ans=min(ans,lcm(a+delta2,b+delta2));
			
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while (t--) solve();
	return 0;
} 
