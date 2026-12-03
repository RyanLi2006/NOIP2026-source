#include<bits/stdc++.h>
using namespace std;
#define ll long long
void sv(){
	ll a,b;
	cin>>a>>b;
	if(a<b){
		ll t=a;
		a=b,b=t;
	}//a>=b
	
	if(a-b==1 || a==1 || b==1){
		cout<<a*b<<endl;
		return;
	}
	
	if(a==b){
		cout<<a<<endl;
		return;
	}
	
	if(__gcd(a,b)!=1){
		cout<<(long long)(b/__gcd(a,b)*a)<<endl;
		return;
	}
	
	ll t=a-b;
	ll mi=1;
	
	if(t>b){
			for(ll i=2;i<=t;i++){
				if(t%i) continue;
				if(t/i<b){
					break;
				}
				mi=i;
			}
			cout<<(t/mi/__gcd(t/mi-b+a,t/mi)*(t/mi-b+a))<<endl;
		return;
	}
	
	ll n;
	if(b%t==0){
		n=b/t;
	} 
	else{
		n=b/t+1;
	}
	//cout<<n*t-b+a<<' '<<n*t<<endl;
	cout<<(n*t/__gcd(n*t-b+a,n*t)*(n*t-b+a))<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		sv();
	}
	return 0; 
}
