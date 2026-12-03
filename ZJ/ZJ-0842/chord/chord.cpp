#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
ll isprime(ll x){
	if(x<2) return 0;
	for(int i=2;i<=x/i;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
ll mgcd(ll x,ll y){
	return y?mgcd(y,x%y):x;
}
ll gt(ll x,ll y){
	return x/mgcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll p=b-a;
		if(p==0){
			cout<<a<<'\n';
			continue;
		}
		if(p==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(isprime(p)){
			ll k=((b-1)/p+1)*p;
			cout<<k/p*(k-p)<<'\n';
			continue;
		}
		if(1){
			ll mi=1e18;
			for(ll i=0;;i++){
				mi=min(mi,gt(a+i,b+i));
				if((a+i)%p==0) break;
			}
			cout<<mi<<'\n';
			continue;
		}
	}
	return 0;
}
//big#Surprise@26
