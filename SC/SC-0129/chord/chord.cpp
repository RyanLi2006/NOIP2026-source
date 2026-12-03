#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,tim;
void solve(){
	ll l,r;
	cin>>l>>r;
	if(l>r)swap(l,r);
	ll x=r-l;
	if(x==0){
		cout<<l<<'\n';
		return;
	}
	ll ans=r*l/__gcd(l,r);
	for(ll i=1;i*i<=x;i++){//gcd 
		if(x%i!=0)continue;
		ll lx=(l+i-1)/i*i;
		ll rx=(r+i-1)/i*i;
		ans=min(ans,lx*rx/i);
		ll g=i;
		i=x/i;
		lx=(l+i-1)/i*i;
		rx=(r+i-1)/i*i;
		ans=min(ans,lx*rx/i);
		i=g;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>tim;
	while(tim--){
		solve();
	}
} 
/*
0 1
4 13
*/