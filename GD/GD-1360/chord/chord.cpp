#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return; 
	}
	else if(b-a==1){
		cout<<a*b<<'\n';
		return;
	}
	ll t=b-a;
	ll k=(a+t-1)/t;
	if(k==1){
		ll ans=a*b,val=k*t;
		for(ll i=1;i*i<=val;i++){
			if(val%i==0){
				ll t1=i,t2=val/i;
				if(t1>=a){
					ll x=t1-a;
					ans=min(ans,k*(b+x));
				}
				if(t2>=a){
					ll x=t2-a;
					ans=min(ans,k*(b+x));
				}
			}
		}
		cout<<ans<<'\n';
	}
	else{
		ll ans=a*b;
		if(b-a<=10000){
			for(ll x=0;x<=b-a;x++){
				ll p=a+x;
				ll v=p*t/__gcd(p,t);
				ll kk=v/t;
				ans=min(ans,kk*(b+x));
			}
			ll x=k*t-a;
			cout<<min(ans,k*(b+x))<<'\n';
		}
		else{
			ll x=k*t-a;
			cout<<k*(b+x)<<'\n';
		}
	}
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
