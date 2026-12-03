#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll __gcd(ll a,ll b){
	if(b) return __gcd(b,a%b);
	return a;
}
ll a,b;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	if(b<=2*a){
		ll ans=a*b/__gcd(a,b);
		for(ll i=1;i<=b-a;i++){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		cout<<ans<<"\n";
		return; 
	}
	ll c=b-a;
	ll x=-a,mn=1e18;
	for(ll i=1;i*i<=c;i++){
		if(c%i==0){
			if(c/i+x>=0) mn=min(mn,c/i);
			if(c/(c/i)+x>=0) mn=min(mn,c/(c/i));
		}
	}
	if(mn==1e18) cout<<a*b<<"\n";
	else cout<<b+x+mn<<"\n";
}
ll c,T;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
