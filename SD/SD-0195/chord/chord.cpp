#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,C,T;
ll lcm(ll a,ll b){
	ll x=__gcd(a,b);
	return a/x*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(lcm(a,b)==a){
			cout<<a<<endl;
			continue;
		}
		ll z=1e10;
		ll x=a-b;
		for(ll i=2;i*i<=x;i++)
			if(x%i==0){
				if(i>=b) z=min(z,i);
				if(x/i>=b) z=min(z,x/i);
			}
		if(z==1e10) z=(b-1)/x*x+x;
		cout<<lcm(z,a+z-b)<<endl;
	}
	return 0;
} 
