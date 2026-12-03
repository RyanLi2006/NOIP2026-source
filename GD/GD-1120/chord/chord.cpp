#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=2e18;
ll a,b;
inline void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll c=a-b;
	ll ans=inf;
	for(ll j=1;j*j<=c;j++){
		if(c%j==0){
			ll x=(b+j-1)/j*j-b;
			ans=min(ans,(a+x)*(b+x)/j);
			x=(b+c/j-1)/(c/j)*(c/j)-b;
			ans=min(ans,(a+x)*(b+x)/(c/j));
		}
	}
	if(c==0) cout<<a<<'\n';
	else cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
