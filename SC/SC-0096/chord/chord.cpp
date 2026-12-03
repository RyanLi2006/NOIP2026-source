#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;ll a,b;
ll gcd(int x,int y){
	if(!y) return x;
	return gcd(y,y-x);
}
ll get(ll dl){
	ll now;
	for(ll i=(a/dl)*dl+dl;;i+=dl){
		ll x=i-a;ll y=b+x;
		if(y%dl==0ll){
			now=i*y;now/=dl;
			break;
		}
	}
	return now;
}
void solve(){
	cin>>a>>b;ll ans=a*b;ans/=__gcd(a,b);
	if(a>b) swap(a,b);
	if(a==1ll||a==b){
		cout<<b<<'\n';
		return;
	}
	if(b==a+1ll){
		ans=a*b;cout<<ans<<'\n';
		return;
	}
	if(b-a<=10000ll){
		for(ll i=0ll;i<=b-a;i++){
			ll now=(a+i)*(b+i);now/=__gcd(a+i,b+i);
			ans=min(ans,now);
		}
		cout<<ans<<'\n';
		return;
	}
	ll del=b-a;
	for(int j=1;j*j<=del;j++){
		if(del%j!=0ll) continue;
		ans=min(ans,get(j));
		ans=min(ans,get(del/j));
	}
	cout<<ans<<'\n'; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
398999 1198999

400000 1200000
*/