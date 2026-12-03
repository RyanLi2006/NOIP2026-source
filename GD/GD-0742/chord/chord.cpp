#include<bits/stdc++.h>
using namespace std;
const int mx=1e5+8;
const int mod=1e9+7;
#define ll long long

ll gcd(ll a,ll b){
	if(a>b)swap(a,b);
	return(b%a==0)?a:gcd(a,b%a);
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll k=b-a;
	if(k==0){
		cout<<a<<'\n';
		return;	
	}
//	cout<<k<<" "<<gcd(a,b)<<'\n';
//	if(k==1){
//		cout<<1ll*a*b/gcd(a,b)<<'\n';
//		return;
//	}
	ll ans=1ll*a*b/gcd(a,b);
	for(int i=1;i*i<=k;i++){
		if(k%i==0){
			int p1=i,p2=k/i;
//			cout<<p1<<" "<<p2<<'\n';
			ll c=(a-1)/p1+1;
			ll x=c*p1-a;
//			cout<<c<<" "<<x<<'\n';
			ans=min(ans,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
			c=(a-1)/p2+1;
			x=c*p2-a;
			ans=min(ans,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1,c;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

