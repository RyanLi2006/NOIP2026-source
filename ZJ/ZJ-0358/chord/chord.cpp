#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll dt=a-b;
		//999999999 1000000000
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(dt>b){
			ll mi=1e9;
			for(ll i=1;i*i<=dt;i++){
				if(dt%i==0){
					if(i>=b)
					mi=min(mi,i);
					if(dt/i>=b)
					mi=min(mi,dt/i);
				}
			}
			b=mi,a=b+dt;
			cout<<a<<'\n';
		}
		else{
			ll d=dt;
			ll x=b/d;
			if(b%d!=0)x++;
			b=x*d;
			a=b+dt;
			cout<<a*b/gcd(a,b)<<'\n';
		}
	}
	return 0;
}
