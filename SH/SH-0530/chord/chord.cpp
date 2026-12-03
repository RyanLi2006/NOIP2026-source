#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}
	else{
		return gcd(b,a%b);
	}
}
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		ll d=abs(a-b);
		ll ans=a*b/gcd(a,b);
		for(ll i=1;i*i<=d;i++){
			ll x=i-a%i;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			x=(d/i)-a%(d/i);
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}

