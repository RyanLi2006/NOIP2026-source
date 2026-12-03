#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll Gcd(ll x,ll y){
	if(!y) return x;
	return Gcd(y,x%y);
}
ll Lcm(ll x,ll y){
	return x/Gcd(x,y)*y;
}
void solve(){
	ll a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	ll d=abs(b-a),x=0;
	ll ans=Lcm(a,b);
	for(ll i=1;i<=d/i;i++)
		if(d%i==0){
			x=(i-a%i)%i;
			ans=min(ans,Lcm(a+x,b+x));
			x=((d/i)-(a%(d/i)))%(d/i);
			ans=min(ans,Lcm(a+x,b+x));
		}
	cout<<ans<<"\n";
	return;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--) solve();
	return 0;
}
