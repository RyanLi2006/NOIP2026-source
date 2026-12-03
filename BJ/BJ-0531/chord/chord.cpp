#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll x, ll y){return (y==0?x:gcd(y, x%y));}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T;
	cin>>C>>T;
	while(T--){
		ll a, b;
		cin>>a>>b;
		if(a>b) swap(a, b);
		if(b%a==0){
			cout<<b<<endl;
		}else if(a*2ll>b){
			ll now=(a+(b-a-1))/(b-a);
			now*=(b-a);ll x=now-a;
			cout<<min(a*b/gcd(a, b), (a+x)*(b+x)/gcd(a+x, b+x))<<endl;
		}else{
			ll now=b-a;
			for(ll i=1;i*i<=b-a;i++){
				if((b-a)%i==0){
					if(i>=a) now=min(now, i);
					if((b-a)/i>=a) now=min(now, (b-a)/i);
				}
			}
			// cout<<a<<" "<<b-a<<" "<<now<<endl;
			ll x=now-a;
			// cout<<"x="<<x<<endl;
			cout<<min(a*b/gcd(a, b), (a+x)*(b+x)/gcd(a+x, b+x))<<endl;
		}
	}
	return 0;
}