#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
	ll a,b,c;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	c=b-a;
	ll ans=1e18;
	for(ll p=1;p*p<=c;p++)
		if(c%p==0){
			ll x=(p-a%p)%p;
			ans=min(ans,(a+x)*(b+x)/p);
			if(p*p!=c){
				x=((c/p)-a%(c/p))%(c/p);
				ans=min(ans,(a+x)*(b+x)/(c/p));
			}
		}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
