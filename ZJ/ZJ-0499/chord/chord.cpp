#include<bits/stdc++.h>
#define ll long long
ll inf=1e18;
using namespace std;
ll a,b;
int c,t;
ll gcd(ll x,ll y){\
	if(y==0){
		return x;
	}else{
		return gcd(y,x%y);
	}
}
ll lcm(ll x,ll y){
	return y*x/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		bool o=1;
		ll mx=inf;
		for(ll i=1;i*i<=b-a;i++){
			if((b-a)%i==0&&i>=a){
				o=0;
				mx=min(mx,i);
			}
			if((b-a)%i==0&&(b-a)/i>=a){
				o=0;
				mx=min(mx,(b-a)/i);
			}
		}
		if(o==1){
			if(b-a==0){
				cout<<a<<'\n';
			}else{
				ll r=(b-1)/(b-a)+1;
				if(r<=1){
					r=2;
				}
				ll x=b*(r-1)-a*r;
				cout<<lcm(a+x,b+x)<<'\n';
			}
		}else{
			cout<<b+mx-a<<'\n';
		}
	}
	return 0;
}