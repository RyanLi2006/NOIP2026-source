#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,T;
	cin>>c>>T;
	while(T--){
		ll n,p,a;
		cin>>n>>p;
		for(ll i=1;i<=n;i++) cin>>a;
		ll ans=1,prod=1;
		for(ll i=n;i<=n*n;i++) (prod*=p)%=MOD,(ans+=prod*i)%=MOD;
		cout<<ans<<'\n';
	}
	return 0;
}
