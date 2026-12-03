#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll gcd(ll m,ll n){
	if(m%n==0) return n;
	return gcd(n,m%n);
}
bool is_prime(ll t){
	if(t<2) return false;
	for(int i=2;i*i<=t;i++){
		if(t%i==0) return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		ll x=-1,t=b-a;
		if(t<a){
			x=((a%(b-a)==0)?0:((a/(b-a)+1)*(b-a)-a));
		}else if(t>a){
			if(is_prime(t)){
				x=t-a;
			}else{
				if(a*a<t){
					for(int i=a;i*i<t;i++){
						if(t%i==0){
							x=i-a;
							break;
						}
					}
				}else if(a*a>t){
					for(int i=t/a;i>=1;i--){
						if(t%i==0){
							x=t/i-a;
							break;
						}
					}
				}
			}
		}
		cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<'\n';
	}
	return 0;
}
/*
a<b
k=(a+x)*(b+x)/gcd(a+x,b+x)
xmin,t=b-a,t>a (b-a)/(a+x)
           t<a (a+x)/(b-a)
*/
