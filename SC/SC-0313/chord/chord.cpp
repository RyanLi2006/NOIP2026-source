#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(y==0) return x;
	return gcd(y,x%y);
} 
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
ll c,t;
void operat(){
	ll a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll max_=max(a,b)-min(a,b);
	ll ans=lcm(a,b);
	for(ll i=1;i<=max_;i++){
		ans=min(ans,lcm(a+i,b+i));
		if((a+i)%(b+i)==0){
			break;
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c==16||c==17||c==18){
		while(t--){
			ll a,b;
			cin>>a>>b;
			if(a<b) swap(a,b);
			ll dis=a-b;
			ll tim=a/dis+1;
			cout<<min(lcm(a,b),dis*tim*(tim-1))<<endl;
		}
	}
	else{
		while(t--){
			operat();
		}
	}
	return 0;
} 