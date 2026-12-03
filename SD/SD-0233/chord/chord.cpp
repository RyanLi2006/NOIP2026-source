#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll gcd(ll x,ll y){
	ll z=x%y;
	while(z){
		x=y;
		y=z;
		z=x%y;
	}
	return y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		ll ans=1e18;
		for(ll x=0;x<=b-a;x++)
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		cout<<ans<<"\n";
	}
	return 0;
}
