#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll c,t,a,b;

ll my_gcd(ll a,ll b){
	return b?my_gcd(b,a%b):a;
}

void solve(){
	cin>>a>>b;if(a>b)swap(a,b);
	if(a==b){cout<<a<<'\n';return;}
	if(a==1){cout<<b<<'\n';return;}
	if(a-b==-1){cout<<a*b<<'\n';return;}
		ll ans=1e18;
		for(ll x=0;x<=200000;x++){
			ll res=(a+x)*(b+x)/my_gcd(a+x,b+x);
			if(ans>res)ans=res;
		}
		if(b<=1000){cout<<ans<<'\n';return;}
		for(ll k=2;k<=200000;k++){
			ll x=-a+(a-b)/(1-k);
			if(x<0)continue;
			if((a-b)%(1-k)!=0)continue;
			ans=min(ans,(a+x)*k);
		}
		cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin>>c>>t;while(t--)solve();
	return 0;
}

