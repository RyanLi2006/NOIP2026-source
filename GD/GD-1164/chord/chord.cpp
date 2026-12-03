#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a<b)swap(a,b);
	ll c = a-b;
	ll ans=a*b;
	for(ll i = 1; i*i <= c; i ++){
		if(c%i)continue;
		{
			ll d = ceil((1.0*a)/i)*i-a;
			ans = min(ans,(a+d)*(b+d)/i);
//			cout<<i<<' '<<d<<endl;
		}
		{
			ll k = c/i;
			ll d = ceil((1.0*a)/k)*k-a;
			ans = min(ans,(a+d)*(b+d)/k);
//			cout<<k<<' '<<d<<endl;
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
