#include <iostream>
#include <algorithm>
#define ll long long
#define R(a,b,c) for(ll a=b;a<=c;a++)
#define E(a,b,c) for(ll a=b;a>=c;a--)
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll c,T;
	cin>>c>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a<b)a^=b^=a^=b;
		ll t=a-b;
		ll ans=a/__gcd(a,b)*b;
		for(ll i=1;i*i<=t;i++){
			if(t%i==0){
				ll tb=(b+i-1)/i*i;
				ll x=tb-b;
				ans=min(ans,(a+x)/i*(b+x));
				ll j=t/i;
				tb=(b+j-1)/j*j;
				x=tb-b;
				ans=min(ans,(a+x)/j*(b+x));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//8:46
