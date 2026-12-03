#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,num;
ll f(ll x,ll y){
	ll w=__gcd(x,y);
	return (x/w)*(y/w)*w;
}
ll solve(ll p,ll q){
	ll ans=0;
	if(p==q) return p;
	else if(p%q==0) return p;
	else if(p-q==1) return p*q;
	else if(q==1) return p;
	else if(p>q*2){
		ll k=sqrt(p-q);
		if(q>k){
			k=p-q;
		}
		for(ll i=q+1;i<=k;i++){
			if((p-q)%i!=0) continue;
			ans=p-q+i;
			break;
		}
		if(ans==0) ans=(p-q)*2;
		return ans;
	}
	else{
		ll m=f(p,q);
		ll x=p-q;
		for(ll i=q+1;i<p;i++){
			if(i%x!=0) continue;
			else{
				ll n=i/x;
				if(f(x+i,i)<=m){
					ans=(n+1)*x;
				}
				else{
					ans=m;
				}
				return ans;
			}
		}
		return m;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(ll i=1;i<=t;i++){
		cin>>a>>b;
		if(a<b) swap(a,b);
		num=solve(a,b);
		cout<<num<<endl;
	}
	return 0;
}
