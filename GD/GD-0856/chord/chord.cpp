#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
ll gcd(ll m,ll n){
	if(n%m==0)return m;
	return gcd(n%m,m);
}
ll lcm(ll m,ll n){
	return m*n/gcd(m,n);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	ll a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		if(a<b-a){
			for(ll k=b/a;k>=2;k--){
				if((b-a)%(k-1)==0){
					ll i=(b-a)+(b-a)/(k-1);
					cout<<i<<endl;
					break;
				}
			}
		}
		else if(a%(b-a)==0){
			cout<<lcm(a,b)<<endl;
			continue;
		}
		else {
			ll i=(b-a)*(a/(b-a)+1)-a;
			cout<<lcm(a+i,b+i)<<endl;
		}
	}
	return 0;
} 
