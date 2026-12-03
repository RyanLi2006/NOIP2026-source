#include<bits/stdc++.h>
#define ll long long
using namespace std;
int typ,T;
ll a,b;
ll Lcm(ll a,ll b){
	ll g=__gcd(a,b);
	return a/g*b;
}
ll get(ll g){//g|(b+x)
	ll x=g-b%g;
	return Lcm(a+x,b+x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>typ>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll now=Lcm(a,b);
		if(2*a<=b){
			ll x=b-2*a;
			now=min(now,Lcm(a+x,b+x));
		}
		else{
			ll x=b-a;
			now=min(now,Lcm(a+x,b+x));
		}
		ll te=b-a;
		for(ll x=1;x*x<=te;x++){
			if(te%x==0){
				now=min(now,get(x)),
			  	now=min(now,get(te/x));
			}
		}
		cout<<now<<endl;
	}
	return 0;
}
