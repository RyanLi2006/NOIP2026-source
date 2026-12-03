#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll calc(ll a,ll b,ll g){
	ll x=((a+g-1)/g*g)-a;
	return (a+x)*(b+x)/g;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		ll a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		ll d=b-a;
		ll ans=a*b/__gcd(a,b);
		for(ll i=1;i*i<=d;i++){
			if(d%i==0){
				ans=min(ans,calc(a,b,i));
				ans=min(ans,calc(a,b,d/i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}