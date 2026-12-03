#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
ll lcm(ll x,ll y){
	ll g = __gcd(x,y);
	return x/g*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll x = b-a,ans = lcm(a,b);
		for(int i = 1;i*i<=x;i++){
			if(x%i) continue;
			ll p = i;
			ll n = (a+p-1)/p*p;
			ll xx = b+n-a;
			ans = min(ans,lcm(xx,n));
			p = x/i;
			n = (a+p-1)/p*p;
			xx = b+n-a;
			ans = min(ans,lcm(xx,n));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
