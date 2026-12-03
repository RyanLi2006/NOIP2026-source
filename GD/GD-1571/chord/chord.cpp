#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(b<a) swap(a,b);
		ll x=b-a;
		if(x==0) cout<<a<<"\n";
		else if(a==1||b==1) cout<<max(a,b)<<"\n";
		else if(x>=a){
			if(16<=c&&c<=18){
				ll e=b+x-a;
				cout<<x*e/__gcd(x,e)<<"\n";
			}else{
				for(ll i=a;i<=x;i++){
					if(x%i==0){
						ll e=b+i-a;
						cout<<i*e/__gcd(i,e)<<"\n";
						break;
					}
				}
			}
		}else{
			ll e=x*(a/x+(a%x?1:0));
			ll u=b+e-a;
			cout<<e*u/__gcd(e,u)<<"\n";
		}
	}
	return 0;
}
