#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
ll a,b;
ll mygcd(ll x,ll y){
	return !y?x:mygcd(y,x%y);
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
	}else if(abs(a-b)==1||a==1||b==1){
		cout<<a*b<<"\n";
	}else if(max(a,b)<=1000ll){
		ll ans=a/mygcd(a,b)*b;
		for(ll i=1;;i++){
			a++,b++;
			if(a>=ans||b>=ans) break;
			ans=min(ans,a/mygcd(a,b)*b);
		}
		cout<<ans<<"\n";
	}else{
		if(b<a) swap(a,b);
		ll r=abs(a-b),ans=a/mygcd(a,b)*b;
		for(ll i=1;i*i<=r;i++){
			if(r%i) continue;
			ll na=(a+i-1)/i*i;
			ll nb=na+r;
			ans=min(ans,na/mygcd(na,nb)*nb);
			if(i*i!=r){
				ll j=r/i;
				na=(a+j-1)/j*j;
				nb=na+r;
				ans=min(ans,na/mygcd(na,nb)*nb);
			}
		}
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
