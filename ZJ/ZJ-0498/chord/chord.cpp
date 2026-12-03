#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll T,_,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>_>>T;T--;){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll p=b-a;
		ll ans=a*b/__gcd(a,b);
		for(ll i=1;i*i<=p;i++){
			if(p%i)continue;
			ll c=i,d=p/i;
			ll x=(c-(a%c))%c,y=(d-(a%d))%d;
			ans=min(ans,min((a+x)*(b+x)/c,(a+y)*(b+y)/d));
		}
		cout<<ans<<'\n';
	}
}
