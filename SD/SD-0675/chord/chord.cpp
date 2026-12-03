#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll gg(ll a,ll b){
	if(!b) return a;
	return gg(b,a%b);
}

void solve(){
	ll a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}	
	ll a_=a,b_=b;
	ll d=b-a,k=b/a;
	b=(b-1)/d*d+d;
	a=(a-1)/d*d+d;
	ll ans=a*b/gg(a,b);
	if(k>1&&(b-k*a)%(k-1)==0){
		ll x=(b-k*a)/(k-1);
		b+=x;a+=x;
		ans=min(ans,a*b/gg(a,b));
	} 
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;cin>>c>>t;
	while(t--) solve();
	return 0;
}

