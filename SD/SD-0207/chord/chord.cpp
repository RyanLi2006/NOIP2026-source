#include<bits/stdc++.h>
using namespace std;
#define ll long long

int C,T;
ll a,b,c;

ll gcd(ll a,ll b){
	if(b==0) return a;
	else return gcd(b,a%b);
}

ll lca(ll a,ll b){
	return a*b/gcd(a,b);
}

void solve1(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a%b==0){
		cout<<a<<endl;
		return ;
	}
	c=a-b;
	ll ans=lca(a,b);
	for(ll x=1;x<=c;x++){
		ll now=lca(a+x,b+x);
		if(now<ans) ans=now;
	}
	cout<<ans<<endl;
}

void solve2(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a%b==0){
		cout<<a<<endl;
		return ;
	}
	c=a-b;
	ll ans=lca(a,b),ma=(c/b);
	if(a<b*2){
		ll x=(c-(a%c));
		ans=min(ans,lca(a+x,b+x));
		cout<<ans<<endl;
		return ;
	}
	for(ll u=1;u*u<=c;u++){
		if(c%u==0){
			if(u<=ma) ans=min(ans,(c/u)+c);
			if((c/u)<=ma) ans=min(ans,u+c);
		}
	}
	cout<<ans<<endl;
	return ;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		if(C<=15) solve1();
		else solve2();
	}
	
	return 0;
}

 
