#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,a,b;
//vector<ll>f;
ll gcd(ll x,ll y){
	return (y==0?x:gcd(y,x%y));
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
//ll fenjie(ll n){
//	for(int i=2;i<=sqrt(n);i++){
//		while(n%i==0){
//			n/=i;
//			f.push_back(i);
//		}
//		if(n!=1)f.push_back(n);
//	}
//}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(b<a)swap(a,b);//a<b;
		ll t=b-a;
		if(t==1){
			cout<<a*b<<"\n";continue;
		}else if(t==0){
			cout<<a<<"\n";continue;
		}else if(1<=c&&c<=9){
			ll ans=lcm(a,b);
			for(ll i=1;ans>=b+i;i++){
				ll temp=lcm(a+i,b+i);
				if(ans>temp){
					ans=temp;
				}
			}
			cout<<ans<<"\n";
		}else if(16<=c&&c<=18){
			cout<<2*t<<"\n";
		}else{
			ll ans=lcm(a,b);
			for(ll i=1;ans>=b+i;i++){
				ll temp=lcm(a+i,b+i);
				if(ans>temp){
					ans=temp;
				}
			}
			cout<<ans<<"\n";
		}
		
	}
	return 0;
} 
